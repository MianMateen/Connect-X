#include <iostream>
#include <array>
#include <vector>
#include <string>

//I will prototype long functions and keep short functions written in the class

class Grid{
public:
	int getx(){
		return x;
	}

	int gety(){
		return y;
	}

	Grid(int x_val, int y_val, bool is_mute){
    x = x_val;
    y = y_val;
    mute = is_mute;
    layout.assign(x, std::vector<std::string>(y, " "))
	}

  bool change(int x_val, int y_val, std::string value){
    if (x_val >= 0 && y_val >= 0 && x_val <= x && y_val <= y){
      if(layout[x_val][y_val] == " "){
        layout[x_val][y_val] = value;
        return true;
      }
      else {
        return false;
      }
    } 
    else {
      return false;
    }
  }

  bool checkconsec(std::string value, int n){
    //checks each row 
    for (int i = 0; i < x; i++){
      int ntimes = 0;
      for (int j = 0; j < y; j++){
        if(layout[i][j] == value){
          ntimes += 1;
          if(ntimes == n){
            return true;
          }
        }
        else {
          ntimes = 0;
        }
      }
    }

    //checks each column
    for (int j = 0; j < y; i++){
      int ntimes = 0;
      for (int i = 0; i < x; j++){
        if(layout[i][j] == value){
          ntimes += 1;
          if(ntimes == n){
            return true;
          }
        }
        else{
          ntimes = 0;
        }
      }
    }

    //chesk each diagonal
    // idk how to do this so fix it tmr.
    for(int i = 0; i < x; i++){
      int ntimes = 0
      for(int j = 0; j < y; j++){
      }
    }
  }



private:
	int x = 0; 
	int y = 0;
	bool mute = false;
	std::vector<std::vector<std::string>> layout;
};

