#include <expected>
#include <fstream>
#include <iostream>
#include <print>

#include <process.h>

#include <nlohmann/json.hpp>

#include <hvmm/lib.hpp>
#include <hvmm/utils.hpp>

#include "cli.hpp"

using json = nlohmann::json;

void usage(std::ostream& os);
int create_cmd(cli::parser& p);
int start_cmd(cli::parser& p);
int list_cmd(cli::parser& p);
int info_cmd(cli::parser& p);
int remove_cmd(cli::parser& p);
int shutdown_cmd(cli::parser& p);
int help_cmd(cli::parser& p);
int invalid_cmd(cli::parser& p);
int console_cmd(cli::parser& p);

int main(int argc, char** argv)
{
    cli::parser p(argc, argv);

    std::map<std::string, std::function<int(cli::parser & p)>> cmds {
        { "create", create_cmd },
        { "start", start_cmd },
        { "list", list_cmd },
        { "info", info_cmd },
        { "remove", remove_cmd },
        { "help", help_cmd },
        { "shutdown", shutdown_cmd },
        { "console", console_cmd },
        { "INVALID", invalid_cmd },
    };

    if (p.flag("h", "help")) {
        usage(std::cout);
    } else if (auto cmd = p.positional(1);
        cmd && cmds.contains(cmd->value_or("INVALID"))) {
        return cmds[cmd->value()](p);
    } else {
        usage(std::cerr);
    }

    return hcs::f();
}

void usage(std::ostream& os)
{
    std::println(os,
        "Usage: hvmm <command> [args]\n"
        "Commands:\n"
        "  create   <id> <config_path>  Create a new compute system\n"
        "  start    <id>                Start a compute system\n"
        "  shutdown <id>                Gracefully shut down a compute system\n"
        "  remove   <id>                Terminate a compute system\n"
        "  info     <id>                Get properties of a compute system\n"
        "  list                         List all compute systems\n"
        "  console  <pipe>              Open pipe as a serial console\n"
        "  help                         Show this help message");
}

int create_cmd(cli::parser& p)
{
    auto id = p.positional(2);
    if (!id || !id->has_value()) {
        std::println(std::cerr, "VM ID not provided");
        usage(std::cerr);
        return 1;
    }

    auto config_path = p.positional(3);
    if (!config_path || !config_path->has_value()) {
        std::println(std::cerr, "config path not provided");
        usage(std::cerr);
        return 1;
    }

    auto path = config_path->value();
    std::ifstream f { path };
    if (!f) {
        std::println(std::cerr, "error: could not open {}", path);
        return 1;
    }

    json config;
    try {
        config = json::parse(f);
    } catch (const json::parse_error& e) {
        std::println(
            std::cerr, "error: failed to parse config json {}", e.what());
        return 1;
    }

    if (auto system = hcs::create_system(id->value(), config);
        !system.has_value()) {
        std::println("creating compute system, {}, failed: {}", id->value(),
            system.error());
        return 1;
    }
    std::println("Successfully created compute system: {}", id->value());

    return 0;
}

int start_cmd(cli::parser& p)
{
    auto id = p.positional(2);
    if (!id || !id->has_value()) {
        std::println(std::cerr, "VM ID not provided");
        usage(std::cerr);
        return 1;
    }

    auto system = hcs::open_system(id->value());
    if (!system.has_value()) {
        std::println("opening compute system, {}, failed: {}", id->value(),
            system.error());
        return 1;
    }

    if (auto result = hcs::start_system(system.value()); !result.has_value()) {
        std::println("starting compute system, {}, failed: {}", id->value(),
            result.error());
        return 1;
    }

    std::println("Successfully started compute system");
    std::println("Press Enter to exit...");
    while (std::cin.get() != '\n') { }

    return 0;
}

int list_cmd(cli::parser& p)
{
    auto props = hcs::list_systems();
    if (!props.has_value()) {
        std::println("failed to get the list of systems, {}", props.error());
        return 1;
    }
    std::println("{}", props->dump(4));

    return 0;
}

int info_cmd(cli::parser& p)
{
    auto id = p.positional(2);
    if (!id || !id->has_value()) {
        std::println(std::cerr, "VM ID not provided");
        usage(std::cerr);
        return 1;
    }

    auto system = hcs::open_system(id->value());
    if (!system.has_value()) {
        std::println("opening compute system, {}, failed: {}", id->value(),
            system.error());
        return 1;
    }
    auto prop = hcs::system_properties(system.value());
    if (!prop.has_value()) {
        std::println("failed to get system properties for {}: {}", id->value(),
            prop.error());
        return 1;
    }
    std::println("{}", prop->dump(4));

    return 0;
}

int remove_cmd(cli::parser& p)
{
    auto id = p.positional(2);
    if (!id || !id->has_value()) {
        std::println(std::cerr, "VM ID not provided");
        usage(std::cerr);
        return 1;
    }

    auto system = hcs::open_system(id->value());
    if (!system.has_value()) {
        std::println("opening compute system, {}, failed: {}", id->value(),
            system.error());
        return 1;
    }

    if (auto result = hcs::terminate_system(system.value());
        !result.has_value()) {
        std::println("terminating compute system, {}, failed: {}", id->value(),
            result.error());
        return 1;
    }
    std::println("Successfully terminated compute system, {}", id->value());

    return 0;
}

int shutdown_cmd(cli::parser& p)
{
    auto id = p.positional(2);
    if (!id || !id->has_value()) {
        std::println(std::cerr, "VM ID not provided");
        usage(std::cerr);
        return 1;
    }

    auto system = hcs::open_system(id->value());
    if (!system.has_value()) {
        std::println("opening compute system, {}, failed: {}", id->value(),
            system.error());
        return 1;
    }

    if (auto result = hcs::shutdown_system(system.value());
        !result.has_value()) {
        std::println("shutting-down compute system, {}, failed: {}",
            id->value(), result.error());
        return 1;
    }
    std::println("Successfully shutdown compute system, {}", id->value());

    return 0;
}

int help_cmd(cli::parser& p)
{
    usage(std::cout);
    return 0;
}

int invalid_cmd(cli::parser& p)
{
    usage(std::cerr);
    return 1;
}

int console_cmd(cli::parser& p)
{
    auto pipe = p.positional(2);
    if (!pipe || !pipe->has_value()) {
        std::println(std::cerr, "pipe not provided");
        usage(std::cerr);
        return 1;
    }
    auto wpipe = utils::to_wstring(pipe->value());
    const wchar_t* plink = L"plink.exe";
    const wchar_t* args[] = { plink, L"-serial", wpipe.c_str(), NULL };
    _wexecvp(plink, args);

    return _wspawnvp(_P_WAIT, plink, args);
}
