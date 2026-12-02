#include <map>
#include <fstream>
#include <iostream>
#include <string>
#include <algorithm>

int main()
{
    int distanceMatrix[6][6]
    {   
        { 6, 1, 2, 3, 4, 5},
        { 5, 6, 1, 2, 3, 4},
        { 4, 5, 6, 1, 2, 3},
        { 3, 4, 5, 6, 1, 2},   
        { 2, 3, 4, 5, 6, 1},
        { 1, 2, 3, 4, 5, 6}
    };

    std::map<char, int> waypointsIndex
    {
        { 'o',0},
        { 'y',1},
        { 'g',2},
        { 'b',3},
        { 'v',4},
        { 'r',5}
    };

    std::fstream inputsFile("02.12.inputs.txt");
    char input;

    int sum = 0;
    char lastInput = 'r';
    std::string inputString;
    while(inputsFile >> input)
    {
        inputString.push_back(input);
    }

    std::sort(inputString.begin(), inputString.end(), [&waypointsIndex](char const& a, char const& b) {return waypointsIndex[a] > waypointsIndex[b];});

    for(char const& character : inputString)
    {
        sum += distanceMatrix[waypointsIndex[lastInput]][waypointsIndex[character]];
        lastInput = character;
    }

    std::cout<<sum<<std::endl;

}
