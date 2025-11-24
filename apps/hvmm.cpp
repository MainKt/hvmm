#include <print>

#include <hvmm/lib.hpp>
#include <hvmm/schema.hpp>

#include "cli.hpp"

int main(int argc, char** argv)
{
    cli::parser p(argc, argv);
    std::println(
        "{}", p.flag("h", "help") ? "You need help" : "No help for you");

    return hcs::f();
}
