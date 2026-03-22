#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/point.hpp"

TEST_CASE( "== works" ) {
    Point firstpoint(5,6);
    Point secondpoint(5,6);
    Point thirdpoint(3,4);

    REQUIRE(firstpoint==secondpoint);

};


TEST_CASE("!= works") {
    Point firstpoint(5,6);
    Point secondpoint(5,6);
    Point thirdpoint(3,4);

    REQUIRE(secondpoint!=thirdpoint);
};

TEST_CASE("midpoint method works") {
    Point firstpoint(3,3);
    Point secondpoint(5,6);

    Point midpointfinalanswer = firstpoint/secondpoint;


    REQUIRE(midpointfinalanswer.retrieveX() ==4);
    REQUIRE(midpointfinalanswer.retrieveY()== 4.5);

};

TEST_CASE("The point method successfully holds good x and y integers") {
    Point firstpoint(3,3);
    REQUIRE(firstpoint.retrieveX() == 3);
    REQUIRE(firstpoint.retrieveY() == 3);
};

