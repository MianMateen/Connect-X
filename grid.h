#include <iostream>
#include <array>
#include <vector>
#include <string>

//I will prototype long functions and keep short functions written in the class

class Grid{
public:
  std::vector<std::vector<std::string>> getlayout(){
    return layout;
  }

	int getx(){
		return x;
	}

	int gety(){
		return y;
	}

	std::string getval(int x_val, int y_val){
		if(x_val >= 0 && y_val >= 0 && x_val < x && y_val < y){
			return layout[x_val][y_val];
		}
		return "x and y values are not in the grid bounds";
	}

	bool isfull(){
		for (int i = 0; i < x; i++){
			for (int j = 0; j < y; j++){
				if (layout[i][j] == " "){
					return false;
				}
			}
		}
		return true;
	}

	Grid(int x_val, int y_val, bool is_mute){
		x = x_val;
		y = y_val;
		mute = is_mute;
		layout.assign(x, std::vector<std::string>(y, " "));
	}

	bool change(int x_val, int y_val, std::string value);
	bool checkconsec(std::string value, int n);
	void printgrid(bool v, bool h);


private:
	int x = 0; 
	int y = 0;
	bool mute = false;
	std::vector<std::vector<std::string>> layout;
};



bool Grid::change(int x_val, int y_val, std::string value){
	if (x_val >= 0 && y_val >= 0 && x_val < x && y_val < y){
		if( mute || layout[x_val][y_val] == " "){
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


bool Grid::checkconsec(std::string value, int n){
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
	for (int j = 0; j < y; j++){
		int ntimes = 0;
		for (int i = 0; i < x; i++){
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

	//check each diagonal
	for(int i = 0; i < x; i++){
		int ntimes = 0;
		for(int j = 0; j < y; j++){
			int down = 0;
			for (int k = 0; k < n; k++){
				if (i+k < x && j + k < y && layout[i + k][j + k] == value){
					down++;
				} else{
					break;
				}
			}

			if (down == n){ return true; }
			int up = 0;
			for(int k =0; k < n; k++){
				if (i - k >= 0 && j + k < y && layout[i - k][j + k] == value){
					up++;
				} else{
					break;
				}
			}

			if (up == n){ return true; }
		}
	}
	return false;
}

void Grid::printgrid(bool v, bool h){
	for (int i = 0; i < x; i++){
		for (int j = 0; j < y; j++){
			std::cout << layout[i][j];

			if (v && j < y - 1){
				std::cout << "|";
			} else if(!v && j < y -1) {
				std::cout<< " ";
			}
		}
		std::cout << std::endl;

		if (h && i < x - 1){
			//after some trial and error i found that y * 2 - 1 works perfecley to fit these dashes
			for (int j = 0; j < y * 2 - 1 ; j++){
				std::cout << "-";
			}
			std::cout << std::endl;
		}
	}
}
