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

namespace Day01
{
	std::string PartA(const IntVector& input)
	{
		std::unordered_map<int, int> counts;
		for(int id : input)
		{
			++counts[id];
		}

		std::vector<std::pair<int, int>> vec(counts.begin(), counts.end());

		std::sort(
			vec.begin(), 
			vec.end(), 
			[](const std::pair<int, int>& a, const std::pair<int, int>& b)
			{
				return a.second > b.second;
			}
		);
		
		int top[] = { vec[0].first, vec[1].first, vec[2].first };
		return std::to_string(top[0] * top[1] * top[2]);
	}

	std::string PartB(const IntVector& input)
	{
		std::unordered_map<int, int> counts;
		for(int id : input)
		{
			++counts[id];
		}

		std::vector<std::pair<int, int>> vec(counts.begin(), counts.end());

		std::sort(
			vec.begin(),
			vec.end(), 
			[](const std::pair<int, int>& a, const std::pair<int, int>& b)
			{
				return a.second < b.second;
			}
		);
		
		int top[] = { vec[0].first, vec[1].first, vec[2].first };
		return std::to_string(top[0] * top[1] * top[2]);
	}

	std::pair<std::string, std::string> RunDay(const std::filesystem::path& inputFile)
	{
		IntVector input;
		common::ReadEntireFileInts(inputFile, input);
		return std::make_pair(PartA(input), PartB(input));
	}
}
