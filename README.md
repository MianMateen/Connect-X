# Connect-X
You may work on this project individually or with one other person. You may also use AI, but if you do you must include the platform and all prompts in the comments of the program.

Write a program to play a game of ConnectX. ConnectX has similar rules to Connect4 but the game board dimensions and the number in a row to win is user determined by user input. Your program should allow two people or one person with a computer opponent with the following structure.

Class grid:

Should be in own header file
Data Members
x, x dimension of grid
y, y dimension of grid
mute, boolean variable that specifies if the board values may be changed more than once. If true changes may be made as many times as wanted. If false, changes may only be made once.
grid, 2D vector or array representing the grid, all values should be initialized to " "
Member Functions
Constructor with parameters for x,y, and mute only
change: parameters x,y,value, changes the value of the grid at location x,y
should verify that it is okay to place value according to mute and whether a non space value is already there
should verify that x and y are within grid dimensions
returns true if the value was successfully changed, returns false if any of the checks failed
getx,gety: returns the x or y dimensions of the grid
checkconsec: parameters for value and n. Returns true or false whether the value shows up n times in a "row" in the grid. May be vertical, horizontal, or diagonal
getval: parameters x,y. Returns the value at coordinates x,y on the grid
isfull: returns true or false whether all locations in the grid have been set to a value
printgrid: boolean parameters v and h. Prints the grid values with vertical, horizontal, or both dividing lines depending on values of parameters
Class connect:

Should be in own header file
Data Members
board: a grid object representing the game board
players: a 1D array or vector representing the player characters
turn: int to keep track of turn for the purpose of knowing which player is next
consec: int for how many in a row constitutes a win
x: x dim of game board
y: y dim of game board
Member Functions
Constructor with parameters of x,y, and n only, note: for the purposes of connectx the grid should have mute set to false.
move: no parameters, asks the current player what column they would like to place a piece, if valid, updates the game board
returns true if the move was successful, false if not
win: single parameter of player character, returns true or false that the player has won
tie: returns true or false there is a tie situation
printboard: prints the game board with vertical dividers
Main program files plays a single instance of the game utilizing the connect class member functions. All data members of classes must be private. Computer opponent should have the following logic: if a winning move is possible plays that move first, if not looks for a move that would block an immediate win by the other player. If neither are available, picks a random available column. You are restricted to techniques discussed in the book in chapters 1-10 and any additional constructs introduced in lecture. Any program utilizing methods outside that scope will receive a zero.
