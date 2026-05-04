#include <iostream>
#include <string>
#include "factors.hpp"
using namespace std;


string  factors(int num)
{
	string res = "";

    for( int i =2;i<num;i++) 
    {
        while(num %i==0)
        {
            res+= i+" ";
            num/=i;
        }
    }
return res;
}

