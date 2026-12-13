/************************  ADVENT OF CODE 2026 **********************************
**                         adventofcode.com                                     *       *
**                                                                              *      /.\
**                         mlogic1 (https://github.com/mlogic1)                 *     /..'\
**                                                                              *     /'.'\
**                                                                              *    /.''.'\
**                                                                              *    /.'.'.\
**                                                                              *   /'.''.'.\
**                                                                              *   ^^^[_]^^^
********************************************************************************/

#include <algorithm>
#include <string>
#include <filesystem>
#include <map>
#include <unordered_map>
#include "advent-common.h"
#include <iostream>

namespace Day02
{
	static const std::string farm = "roygbv";

	std::string PartA(const string& input)
	{
		std::unordered_map<char, std::unordered_map<char, int>> distances;
		
		for(int i = 0; i < farm.size(); ++i)
		{
			char c = farm[i];
			std::unordered_map<char, int> c_distances;
			for(int j = 0; j < farm.size(); ++j)
			{
				char o = farm[j];
				
				int dist = 0; // compute the distance to all other spots
				if (i == j){
					dist = farm.size(); // or 0, not sure
				}
				else if ( i > j ){ // full circle required
					dist = farm.size() - i + j;
				}
				else{
					dist = std::abs(j - i);
				}
				c_distances[o] = dist;
			}
			distances[c] = c_distances;
		}

		char current = 'r';

		uint32_t total = 0;
		for (char next : input)
		{
			int dist = distances[current][next];
			current = next;
			total += dist;
		}

		return std::to_string(total);
	}

	std::string PartB(const string& input)
	{
		return std::to_string(6 * input.size() - 5);
	}

	std::pair<std::string, std::string> RunDay(const std::filesystem::path& inputFile)
	{
		StringVector input;
		common::ReadEntireFileStrings(inputFile, input);
		return std::make_pair(PartA(input[0]), PartB(input[0]));
	}
}
