#include <expected>
#include <format>

#include <computecore.h>
#include <computedefs.h>
#include <computenetwork.h>
#include <computestorage.h>

#include <nlohmann/json.hpp>

#include <hvmm/lib.hpp>
#include <hvmm/utils.hpp>

namespace hcs {

using json = nlohmann::json;

using namespace nlohmann::literals;

int f() { return 0; }

operation create_operation()
{
    return hcs::operation { HcsCreateOperation(nullptr, nullptr) };
}

std::expected<system, std::string> create_system(
    std::string_view id, json const& config)
{
    HCS_SYSTEM sys_raw = nullptr;
    auto wid = utils::to_wstring(id);
    auto wconfig = utils::to_wstring(config.dump());
    auto op = create_operation();
    if (FAILED(HcsCreateComputeSystem(
            wid.c_str(), wconfig.c_str(), op.get(), nullptr, &sys_raw)))
        return std::unexpected("HcsCreateComputeSystem() failed");
    system sys { sys_raw };

    PWSTR result_doc = nullptr;
    if (FAILED(HcsWaitForOperationResult(op.get(), INFINITE, &result_doc))) {
        auto message = std::format("HcsWaitForOperationResult() failed: {}",
            utils::to_string(result_doc));
        LocalFree(result_doc);
        return std::unexpected(message);
    }
    if (result_doc != nullptr)
        LocalFree(result_doc);

    return sys;
}

std::expected<void, std::string> start_system(system const& system)
{
    auto op = create_operation();
    if (FAILED(HcsStartComputeSystem(system.get(), op.get(), nullptr)))
        return std::unexpected("HcsStartComputeSystem() failed");

    PWSTR result_doc = nullptr;
    if (FAILED(HcsWaitForOperationResult(op.get(), INFINITE, &result_doc))) {
        auto message = std::format("HcsWaitForOperationResult() failed: {}",
            utils::to_string(result_doc));
        LocalFree(result_doc);
        return std::unexpected(message);
    }
    if (result_doc != nullptr)
        LocalFree(result_doc);

    return {};
}

std::expected<system, std::string> open_system(std::string_view id)
{
    HCS_SYSTEM sys_raw = nullptr;
    auto wid = utils::to_wstring(id);
    if (FAILED(HcsOpenComputeSystem(wid.c_str(), GENERIC_ALL, &sys_raw)))
        return std::unexpected(
            std::format("HcsOpenComputeSystem() failed, {} doesn't exist", id));
    return system { sys_raw };
}

std::expected<json, std::string> system_properties(system const& sys)
{
    auto op = create_operation();
    if (FAILED(HcsGetComputeSystemProperties(sys.get(), op.get(), nullptr))) {
        auto message = std::format("HcsGetComputeSystemProperties() failed");
        return std::unexpected(message);
    }

    PWSTR result_doc = nullptr;
    if (FAILED(HcsWaitForOperationResult(op.get(), INFINITE, &result_doc))) {
        auto message = std::format("HcsWaitForOperationResult() failed: {}",
            utils::to_string(result_doc));
        LocalFree(result_doc);
        return std::unexpected(message);
    }

    if (result_doc == nullptr)
        return std::unexpected("empty system_properties result");

    auto prop = json::parse(utils::to_string(result_doc));
    LocalFree(result_doc);

    return prop;
}

std::expected<json, std::string> list_systems()
{
    auto op = create_operation();
    if (FAILED(HcsEnumerateComputeSystems(nullptr, op.get()))) {
        auto message = std::format("HcsEnumerateComputeSystems() failed");
        return std::unexpected(message);
    }

    PWSTR result_doc = nullptr;
    if (FAILED(HcsWaitForOperationResult(op.get(), INFINITE, &result_doc))) {
        auto message = std::format("HcsWaitForOperationResult() failed: {}",
            utils::to_string(result_doc));
        LocalFree(result_doc);
        return std::unexpected(message);
    }
    if (result_doc == nullptr)
        return std::unexpected("got an empty list of systems result");

    auto props = json::parse(utils::to_string(result_doc));
    LocalFree(result_doc);

    return props;
}

std::expected<void, std::string> terminate_system(system const& system)
{
    auto op = create_operation();
    if (FAILED(HcsShutDownComputeSystem(system.get(), op.get(), nullptr)))
        return std::unexpected("HcsTerminateComputeSystem() failed");

    PWSTR result_doc = nullptr;
    if (FAILED(HcsWaitForOperationResult(op.get(), INFINITE, &result_doc))) {
        auto message = std::format("HcsWaitForOperationResult() failed: {}",
            utils::to_string(result_doc));
        LocalFree(result_doc);
        return std::unexpected(message);
    }
    if (result_doc != nullptr)
        LocalFree(result_doc);

    return {};
}

std::expected<void, std::string> shutdown_system(system const& system)
{
    auto op = create_operation();
    if (FAILED(HcsTerminateComputeSystem(system.get(), op.get(), nullptr)))
        return std::unexpected("HcsTerminateComputeSystem() failed");

    PWSTR result_doc = nullptr;
    if (FAILED(HcsWaitForOperationResult(op.get(), INFINITE, &result_doc))) {
        auto message = std::format("HcsWaitForOperationResult() failed: {}",
            utils::to_string(result_doc));
        LocalFree(result_doc);
        return std::unexpected(message);
    }
    if (result_doc != nullptr)
        LocalFree(result_doc);

    return {};
}

} // namespace hcs
