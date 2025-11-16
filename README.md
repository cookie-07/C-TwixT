# C-TwixT
Implementation of TwixT in C


To run download all the files and store them in the same directory.

Naviagte to the project directory and run:
gcc main.c grid.c check.c player.c -o twixt
to compile the program.

Once compiled, to run the program run command:
./twixt


In the output you will a grid with 0's which denote holes yet to be pegged.
Numbers 1 and 2 denote pegs of player 1 and player 2.
Numbers 3 and 4 denote linked pegs of player 3 and player 4.
Player 1 has to connect top and bottom rows while player 2 has to connect left and right columns.

To run in windows you need to have minGW installed or a c-compiler on your system.

*This code still has some shortcomings which are to be fixed after the mid-eval.*
*The numbers will be replaced by R and B and connected pegs will be shown by a dash.*
