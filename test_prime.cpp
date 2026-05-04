#include <gtest/gtest.h>

#include "factors.hpp"


TEST(FactorsTEST , correctresult)

{

 EXPECT_EQ(factors(60),"2 2 3 5");


}


TEST(FactorsTEST, oddnumbercase)

{


 EXPECT_EQ(factors(9),"3");



}


TEST(FactorsTEST, primenumbercase)

{

EXPECT_EQ(factors(31),"31");

}


TEST (FactorsTEST,caseof1)

{

EXPECT_EQ(factors(1),"1");

}



TEST(FactorsTEST,bignumbercase)

{

  EXPECT_EQ(factors(1000),"2 5");

}
