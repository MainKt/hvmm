#include <print>

#include <hvmm/lib.hpp>

int main()
{
    std::println("{}", hcs::some_json().dump());
    return hcs::f();
}
