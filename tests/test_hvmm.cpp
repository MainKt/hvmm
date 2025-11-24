#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

#include <hvmm/lib.hpp>

TEST_CASE("Quick check")
{
    REQUIRE(hcs::f() == 0);
    REQUIRE(hcs::some_json().dump() == R"({"happy":true,"pi":3.141})");
}
