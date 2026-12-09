#include <iostream>
#include <string>
#include <array>
#include <vector>
#include <random>
#include <time>
#include "grid.h"

class Connect{
public:




private:
	Grid board;
	std::vector<std::string> players;
	int turn = 0;
	int consec;
	int x;
	int y;
};

