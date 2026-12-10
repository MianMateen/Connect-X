#include <iostream>
#include <string>
#include <array>
#include <vector>
#include <random>
#include <ctime>
#include "grid.h"

class Connect{
public:
  Connect(int x_val, int y_val, int n) : board(x_val, y_val, false){
    x = x_val;
    y = y_val;
    consec = n;
    players = {"X", "O"};
  }

  bool win(std::string player){
    return board.checkconsec(player,consec);
  }

  bool tie(){
    if (!win(player[turn % players.size()]) && isfull()){
      return true;
    } else{
      return false;
    }
  }

  void printboard(){
    board.printgrid(true, false);
  }

  bool move();

private:
	Grid board;
	std::vector<std::string> players;
	int turn = 0;
	int consec = 0;
	int x = 0;
	int y = 0;
};

bool Connect::move(){
  int column = 0;
  std::cout << "What column do you want to plaace your piece: ";
  std::cin >> column;
  for (int row = x-1; row >= 0; row--){
    if (board.change(row, column - 1, players[turn % players.size()])){
      turn++;
      return true;
    }
  }
  return false;
}

