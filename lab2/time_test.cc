#include "catch.hpp"
#include "time.h"

TEST_CASE("Time test"){

  CHECK(1==1);
  SECTION("is_valid test"){

  Time t1(23, 30, 30);
  Time th(24, 30, 30);
  Time tm(23, 75, 30);
  Time ts(23, 30, 70);

  CHECK(t1.is_valid());
  CHECK(!th.is_valid());
  CHECK(!tm.is_valid());
  CHECK(!ts.is_valid());
  }



}


