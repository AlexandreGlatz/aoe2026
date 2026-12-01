#include <iostream>
#include <fstream>
#include <set>
#include <algorithm>
#include <map>
#include <cstring>

bool cmp(std::pair<int, int>& a, std::pair<int, int>& b)
{
    return a.second < b.second;
}
int main(int argc, char** argv)
{
    std::fstream inputsFile(argv[1]);
    std::map<int, int> inputMap;
    int input;

    while(inputsFile >> input)
    {
        inputMap[input] += 1;
    }

    std::multimap<int, int> amountMap;
    for(auto& it : inputMap)
    {
        amountMap.insert({it.second, it.first});
    }

    int product = 1;
    for(int i = 0; i<3; ++i)
    {
        std::multimap<int, int>::iterator it;
        if(strcmp(argv[2], "--most") == 0)
        {
            it = amountMap.end();
            std::advance(it, -(i + 1));
        }
        else
        {
            it = amountMap.begin();
            std::advance(it, i);
        }
        product *= it->second;
        std::cout<<it->second<<std::endl;
    }

    std::cout<<std::endl;
    std::cout<<product<<std::endl;

    return 0;
}
