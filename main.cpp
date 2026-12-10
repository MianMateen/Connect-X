#include <iostream>
#include "connect.h"

using namespace std;

int main(){
	Grid grid1(5,5,false);
	grid1.printgrid(true,true);

  Connect connect(5,5,4);
	return 0;
}
