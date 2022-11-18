#include <stdio.h>
#include <stdlib.h>
#include <time.h> // remove 
#include "connect4.h"

/*

int valid_move(int board[][COLUMNS], int move)
int add_move_board(int board[][COLUMNS], int move, int player)
int player_move(int board[][COLUMNS])
int computer_move(int board[][COLUMNS], int player, int mode)
int check_winning(int board[][COLUMNS], int last_move)


*/

// Start the simulation
int main() {    

    int board[ROWS][COLUMNS] = {0};

    // Seed the random number generator
    srand(time(NULL));


    // Inform the user
    printf("\n Program has started ... \n");
      
    // Display the game board
    display_board_ASCII(board);

    printf("\n");

    int player_move_number = 1, computer_move_number = 2;
    int computer_move_mode = 0;
    int end_while_loop = 0;


    int move_made;
    int move_success = 0;

    while(end_while_loop == 0){
        
        move_success = 0;
        move_made = player_move(board);

        while(move_success == 0){
            move_success = add_move_board(board,move_made,player_move_number);
            if (move_success == 0){
                move_made = player_move(board);
            }
        }
        
        display_board_ASCII(board);

        if (check_winning(board,0) != 0){
            int winner = check_winning(board,0);
            printf("The winner is: %d", winner);
            end_while_loop = 1;
        }

        move_success =0;
        
        move_made = computer_move(board,computer_move_number,computer_move_mode);
    
        while(move_success == 0){
            move_success = add_move_board(board,move_made,computer_move_number);
        }

        display_board_ASCII(board);

        if (check_winning(board,0) != 0 && end_while_loop == 0){
            
            int winner = check_winning(board,0);
            printf("The winner is: %d", winner);
            end_while_loop = 1;
        }

    }
    
}


