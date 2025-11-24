#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

#include <hvmm/lib.hpp>

TEST_CASE("Quick check")
{
    REQUIRE( hcs::f() == 0 );
}

