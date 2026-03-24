#include <iostream>
#include <iomanip>
#include <string>
#include <thread>
#include <chrono>
#include <random>
#include <vector>
#include <algorithm>
#include <cmath>
#include <set>
#include <map>
#include <stdio.h>

int main()
{
    std::string N;
    std::cin >> N;
    int ans = -1;
    int psum = 0;
    int c1 = 0, c2 = 0;

    for(int i = 0; i < N.size(); ++i)
    {
        psum += N[i] - '0';
        if((N[i] - '0') % 3 == 1)
        {
            ++c1;
        }
        else if((N[i] - '0') % 3 == 2)
        {
            ++c2;
        }
    }

    if(psum % 3 == 0)
    {
        ans = 0;
    }
    else if(psum % 3 == 1)
    {
        if(c1 >= 1 && N.size() >= 2)
        {
            ans = 1;
        }
        else if(c2 >= 2 && N.size() >= 3)
        {
            ans = 2;
        }
    }
    else if(psum % 3 == 2)
    {
        if(c2 >= 1 && N.size() >= 2)
        {
            ans = 1;
        }
        else if(c1 >= 2 && N.size() >= 3)
        {
            ans = 2;
        }
    }

    std::cout << ans << '\n';
}
