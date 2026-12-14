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

namespace Day03
{
	std::string PartA(char** grid, int rows, int cols)
	{
		for (int i = 0; i < rows; ++i)
		{
			for (int j = 0; j < cols; ++j)
			{
				std::cout << grid[i][j];
			}
			std::cout << std::endl;
		}
		return "not solved";
	}

	std::string PartB(char** grid, int rows, int cols)
	{
		return "not solved";
	}

	std::pair<std::string, std::string> RunDay(const std::filesystem::path& inputFile)
	{
		StringVector input;
		common::ReadEntireFileStrings(inputFile, input);
		int rows = input.size();
		int cols = input[0].size();
		char** grid = common::CreateGrid<char>(rows, cols);

		// write grid
		for (int i = 0; i < rows; ++i)
		{
			for (int j = 0; j < cols; ++j)
			{
				grid[i][j] = input[i][j];
			}
		}

		std::string a = PartA(grid, rows, cols), b = PartB(grid, rows, cols);
		common::DeleteGrid(grid, rows, cols);
		return std::make_pair(a, b);
	}
}
