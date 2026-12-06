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
    // Fix this in the morning becuase it won't work main issue trying to solve it how to get it to detect value in only one row/coloum/diagnol
    int ntimes = 0
    for (int i = 0; i < x; i++){
      for (int j = 0; j < y; j++){
        if(layout[i][j] == value){
          ntimes += 1;
          if(ntimes == n){
            return true
          }
          else {
            return false;
          }
        }
        else {
          return false
        }
      }
    }
  }



private:
	int x = 0; 
	int y = 0;
	bool mute = false;
	std::vector<std::vector<std::string>> layout;
};

