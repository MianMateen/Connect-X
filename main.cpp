#include <iostream>
#include "connect.h"

using namespace std;

vector<vector<string>> cturn(Connect grid, string self, string opponent){
  Connect cpy = grid;

  for (int i = 0; i < cpy.getgrid().getlayout().size(); i++){
    for (int j = 0; j < cpy.getgrid().getlayout()[i].size(); j++){
      if (cpy.getgrid().getlayout().[i][j] == " "){
        // None of this makes any sense i think i did all of this wrong fix tmr i have 1 day till its due.
        cpy.aimove(j, self);
        if (cpy.win()){

        }
      }
    }
  }
}

int main(){
	Grid grid1(5,5,false);
	grid1.printgrid(true,true);

  Connect connect(5,5,4);
	return 0;
}
