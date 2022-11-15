#include "connect4.h"
#include <stdlib.h>
#include <stdio.h>


int player_move(int board[][COLUMNS]) {
  int num;
  scanf("%d", &num);    
  
	while((num>0 && num<COLUMNS+1) == 0){
    	scanf("%d", &num);
	}

  
    
  num--;

  return num;

}

int valid_move(int board[][COLUMNS], int move) {
	int validity = 1; // remains 1 while move is valid


	if (move>COLUMNS || move < 0){
    	validity = 0; // out of bounds
	}

    
	if (board[0][move] != 0 ){
    	validity = 0; // the entire column is full
	}
    

	return validity;
}


int add_move_board(int board[][COLUMNS], int move, int player) {
	int i = 0; //columns
	int j =0; //rows
    int deposited = 0;



	if(valid_move(board, move) == 1){
    	for(j=ROWS-1; j>=0; --j){
        	if(board[j][move] == 0 && deposited == 0){
            	board[j][move] = player;
                deposited = 1;
        	}
    	}

    	return 1;
	} else {
    	return 0;
	}

    


}
