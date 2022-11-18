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


	if (move>=COLUMNS || move < 0){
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

int computer_move(int board[][COLUMNS], int player, int mode) {
	// get rand and place the puck
    
	if(mode == 0){
    	int random_move;
    	int c = 3;
    	while(c != 1){
        	random_move = rand()%7;
        	c = valid_move(board,random_move);
    	}

    	return random_move;

	} else {
    	//mode 1

        
        int row_index =0;
	    int column_index = 0;
	    int i =0;

        for(row_index=0;row_index<6;row_index++){
            for(column_index=0;column_index<7;column_index++){

            //horizontal right
            if(column_index <= 3){
                
                if(board[row_index][column_index]==2 && board[row_index][column_index+1]==2 && board[row_index][column_index+2]==2 && board[row_index][column_index+3]==0){
                    return column_index+3;
                } 
                if(board[row_index][column_index]==2 && board[row_index][column_index+1]==0 && board[row_index][column_index+2]==2 && board[row_index][column_index+3]==2){
                    return column_index+1;
                }
                if(board[row_index][column_index]==2 && board[row_index][column_index+1]==2 && board[row_index][column_index+2]==0 && board[row_index][column_index+3]==2){
                    return column_index+2;
                }
                if(board[row_index][column_index]==0 && board[row_index][column_index+1]==2 && board[row_index][column_index+2]==2 && board[row_index][column_index+3]==2){
                    return column_index;
                } 
                
            }

            //horizontal left
            if(column_index>=3){
                
                if(board[row_index][column_index]==2 && board[row_index][column_index-1]==2 && board[row_index][column_index-2]==2 && board[row_index][column_index-3]==0){
                    return column_index-3;
                }
                if(board[row_index][column_index]==2 && board[row_index][column_index-1]==2 && board[row_index][column_index-2]==0 && board[row_index][column_index-3]==2){
                    return column_index-2;
                }
                if(board[row_index][column_index]==2 && board[row_index][column_index-1]==0 && board[row_index][column_index-2]==2 && board[row_index][column_index-3]==2){
                    return column_index-1;
                }
                if(board[row_index][column_index]==0 && board[row_index][column_index-1]==2 && board[row_index][column_index-2]==2 && board[row_index][column_index-3]==2){
                    return column_index;
                }

            }

            //vertical up
            if(row_index>=3){
                
                if(board[row_index][column_index]==2 && board[row_index-1][column_index]==2 && board[row_index-2][column_index]==2 && board[row_index-3][column_index]==0){
                    return column_index;
                } 
                if(board[row_index][column_index]==0 && board[row_index-1][column_index]==2 && board[row_index-2][column_index]==2 && board[row_index-3][column_index]==2){
                    return column_index;
                }
                if(board[row_index][column_index]==2 && board[row_index-1][column_index]==0 && board[row_index-2][column_index]==2 && board[row_index-3][column_index]==2){
                    return column_index;
                }
                if(board[row_index][column_index]==2 && board[row_index-1][column_index]==2 && board[row_index-2][column_index]==0 && board[row_index-3][column_index]==2){
                    return column_index;
                }
            }

            //vertical down
            if(row_index<=2){
            
                if(board[row_index][column_index]==2 && board[row_index+1][column_index]==2 && board[row_index+2][column_index]==2 && board[row_index+3][column_index]==0){
                    return column_index;
                }
                if(board[row_index][column_index]==0 && board[row_index+1][column_index]==2 && board[row_index+2][column_index]==2 && board[row_index+3][column_index]==2){
                    return column_index;
                }
                if(board[row_index][column_index]==2 && board[row_index+1][column_index]==0 && board[row_index+2][column_index]==2 && board[row_index+3][column_index]==2){
                    return column_index;
                }
                if(board[row_index][column_index]==2 && board[row_index+1][column_index]==2 && board[row_index+2][column_index]==0 && board[row_index+3][column_index]==2){
                    return column_index;
                }
            }

            //diagonal right

            if(row_index>2 && column_index<4){

                    
                    if(board[row_index][column_index] == 2 && board[row_index-1][column_index+1] == 2 && board[row_index-2][column_index+2] == 2 && board[row_index-3][column_index+3] == 0){
                        return column_index+3;

                    }
                    if(board[row_index][column_index] == 0 && board[row_index-1][column_index+1] == 2 && board[row_index-2][column_index+2] == 2 && board[row_index-3][column_index+3] == 2){
                        return column_index;

                    }
                    if(board[row_index][column_index] == 2 && board[row_index-1][column_index+1] == 0 && board[row_index-2][column_index+2] == 2 && board[row_index-3][column_index+3] == 2){
                        return column_index+1;

                    }
                    if(board[row_index][column_index] == 2 && board[row_index-1][column_index+1] == 2 && board[row_index-2][column_index+2] == 0 && board[row_index-3][column_index+3] == 2){
                        return column_index+2;

                    }
            }

            //diagonal left

            if(row_index > 2 && column_index >2){
                    
                    if(board[row_index][column_index] == 2 && board[row_index-1][column_index-1] == 2 && board[row_index-2][column_index-2] == 2 && board[row_index-3][column_index-3] == 0){
                        return column_index-3;
                    }
                    if(board[row_index][column_index] == 0 && board[row_index-1][column_index-1] == 2 && board[row_index-2][column_index-2] == 2 && board[row_index-3][column_index-3] == 2){
                        return column_index;
                    }
                    if(board[row_index][column_index] == 2 && board[row_index-1][column_index-1] == 0 && board[row_index-2][column_index-2] == 2 && board[row_index-3][column_index-3] == 2){
                        return column_index-1;
                    }
                    if(board[row_index][column_index] == 2 && board[row_index-1][column_index-1] == 2 && board[row_index-2][column_index-2] == 0 && board[row_index-3][column_index-3] == 2){
                        return column_index-2;

                    }
            }

            //block player from winning

            //HORIZONTAL RIGHT!
            if(column_index <= 3){
                
                if(board[row_index][column_index]==1 && board[row_index][column_index+1]==1 && board[row_index][column_index+2]==1 && board[row_index][column_index+3]==0){
                    return column_index+3;
                } 
                if(board[row_index][column_index]==1 && board[row_index][column_index+1]==0 && board[row_index][column_index+2]==1 && board[row_index][column_index+3]==1){
                    return column_index+1;
                }
                if(board[row_index][column_index]==1 && board[row_index][column_index+1]==1 && board[row_index][column_index+2]==0 && board[row_index][column_index+3]==1){
                    return column_index+2;
                }
                if(board[row_index][column_index]==0 && board[row_index][column_index+1]==1 && board[row_index][column_index+2]==1 && board[row_index][column_index+3]==1){
                    return column_index;
                } 
                
            }

            //horizontal left!
            if(column_index>=3){
                
                if(board[row_index][column_index]==1 && board[row_index][column_index-1]==1 && board[row_index][column_index-2]==1 && board[row_index][column_index-3]==0){
                    return column_index-3;
                }
                if(board[row_index][column_index]==1 && board[row_index][column_index-1]==1 && board[row_index][column_index-2]==0 && board[row_index][column_index-3]==1){
                    return column_index-2;
                }
                if(board[row_index][column_index]==1 && board[row_index][column_index-1]==0 && board[row_index][column_index-2]==1 && board[row_index][column_index-3]==1){
                    return column_index-1;
                }
                if(board[row_index][column_index]==0 && board[row_index][column_index-1]==1 && board[row_index][column_index-2]==1 && board[row_index][column_index-3]==1){
                    return column_index;
                }

            }

            //vertical up
            if(row_index>=3){
                
                if(board[row_index][column_index]==1 && board[row_index-1][column_index]==1 && board[row_index-2][column_index]==1 && board[row_index-3][column_index]==0){
                    return column_index;
                } 
                if(board[row_index][column_index]==0 && board[row_index-1][column_index]==1 && board[row_index-2][column_index]==1 && board[row_index-3][column_index]==1){
                    return column_index;
                }
                if(board[row_index][column_index]==1 && board[row_index-1][column_index]==0 && board[row_index-2][column_index]==1 && board[row_index-3][column_index]==1){
                    return column_index;
                }
                if(board[row_index][column_index]==1 && board[row_index-1][column_index]==1 && board[row_index-2][column_index]==0 && board[row_index-3][column_index]==1){
                    return column_index;
                }
            }

            //vertical down
            if(row_index<=2){
            
                if(board[row_index][column_index]==1 && board[row_index+1][column_index]==1 && board[row_index+2][column_index]==1 && board[row_index+3][column_index]==0){
                    return column_index;
                }
                if(board[row_index][column_index]==0 && board[row_index+1][column_index]==1 && board[row_index+2][column_index]==1 && board[row_index+3][column_index]==1){
                    return column_index;
                }
                if(board[row_index][column_index]==1 && board[row_index+1][column_index]==0 && board[row_index+2][column_index]==1 && board[row_index+3][column_index]==1){
                    return column_index;
                }
                if(board[row_index][column_index]==1 && board[row_index+1][column_index]==1 && board[row_index+2][column_index]==0 && board[row_index+3][column_index]==1){
                    return column_index;
                }
            }

            //diagonal right

            if(row_index>2 && column_index<4){

                    
                    if(board[row_index][column_index] == 1 && board[row_index-1][column_index+1] == 1 && board[row_index-2][column_index+2] == 1 && board[row_index-3][column_index+3] == 0){
                        return column_index+3;

                    }
                    if(board[row_index][column_index] == 0 && board[row_index-1][column_index+1] == 1 && board[row_index-2][column_index+2] == 1 && board[row_index-3][column_index+3] == 1){
                        return column_index;

                    }
                    if(board[row_index][column_index] == 1 && board[row_index-1][column_index+1] == 0 && board[row_index-2][column_index+2] == 1 && board[row_index-3][column_index+3] == 1){
                        return column_index+1;

                    }
                    if(board[row_index][column_index] == 1 && board[row_index-1][column_index+1] == 1 && board[row_index-2][column_index+2] == 0 && board[row_index-3][column_index+3] == 1){
                        return column_index+2;

                    }
            }

            //diagonal left

            if(row_index > 2 && column_index >2){
                    
                    if(board[row_index][column_index] == 1 && board[row_index-1][column_index-1] == 1 && board[row_index-2][column_index-2] == 1 && board[row_index-3][column_index-3] == 0){
                        return column_index-3;
                    }
                    if(board[row_index][column_index] == 0 && board[row_index-1][column_index-1] == 1 && board[row_index-2][column_index-2] == 1 && board[row_index-3][column_index-3] == 1){
                        return column_index;
                    }
                    if(board[row_index][column_index] == 1 && board[row_index-1][column_index-1] == 0 && board[row_index-2][column_index-2] == 1 && board[row_index-3][column_index-3] == 1){
                        return column_index-1;
                    }
                    if(board[row_index][column_index] == 1 && board[row_index-1][column_index-1] == 1 && board[row_index-2][column_index-2] == 0 && board[row_index-3][column_index-3] == 1){
                        return column_index-2;

                    }
            }

            //LEVEL 3

            if(board[row_index][column_index] == 2 && board[row_index-1][column_index] == 2 && board[row_index-2][column_index] == 0){
                return column_index; //if there are two pieces to make a vertical AND an empty space above them
            }

            if(board[row_index][column_index] == 2 && board[row_index][column_index+1] == 2 && board[row_index][column_index+2] == 0){
                if(board[row_index+1][column_index+2] == 1 || board[row_index+1][column_index+2] == 2){
                    return column_index; //if there is two pieces for a right horizontal and empty space next to them and somethign below that empty space
                }
            }

            if(board[row_index][column_index] == 2 && board[row_index][column_index-1] == 2 && board[row_index][column_index-2] == 0){
                if(board[row_index+1][column_index-2] == 1 || board[row_index+1][column_index-2] == 2){
                    return column_index; //if there is two pieces for a left horizontal and empty space next to them and somethign below that empty space
                }
            }

            if(board[row_index][column_index] == 2 && board[row_index-1][column_index+1] == 2 && board[row_index-2][column_index+2] == 0 ){
                if(board[row_index-1][column_index+2] != 0){
                    return column_index+2; //if there are two pieces for a right diagonal, empty space for next piece and something underneath taht space
                }
            }

            if(board[row_index][column_index] == 2 && board[row_index-1][column_index-1] == 2 && board[row_index-2][column_index-2] == 0){
                if(board[row_index-1][column_index-2] != 0){
                    return column_index-2; //if there are two pieces for a left diagonal, empty space for next piece and something underneath taht space
                }
            }






        


    

            }
        }

        

        

        int random_move;
    	int c = 3;
    	while(c != 1){
        	random_move = rand() % 7;
        	c = valid_move(board,random_move);
    	}

    	return random_move;




	}



    
    
}

int check_winning(int board[][COLUMNS], int last_move) {
	int row_index =0;
	int column_index = 0;
	int i =0;
	

	for(row_index=0;row_index<6;row_index++){
    	for(column_index=0;column_index<7;column_index++){
            //horizontal right
            if(column_index <= 3){
                if(board[row_index][column_index]==1 && board[row_index][column_index+1]==1 && board[row_index][column_index+2]==1 && board[row_index][column_index+3]==1){
                    //printf("a \n");
                    return 1;
                    
                }
                if(board[row_index][column_index]==2 && board[row_index][column_index+1]==2 && board[row_index][column_index+2]==2 && board[row_index][column_index+3]==2){
                    //printf("b \n");
                    return 2;
                    
                }
            }

            //horizontal left
            if(column_index>=3){
                if(board[row_index][column_index]==1 && board[row_index][column_index-1]==1 && board[row_index][column_index-2]==1 && board[row_index][column_index-3]==1){
                    //printf("c \n");
                    return 1;
                }
                if(board[row_index][column_index]==2 && board[row_index][column_index-1]==2 && board[row_index][column_index-2]==2 && board[row_index][column_index-3]==2){
                    //printf("d \n");
                    return 2;
                }
            }

            //vertical up
            if(row_index>=3){
            if(board[row_index][column_index]==1 && board[row_index-1][column_index]==1 && board[row_index-2][column_index]==1 && board[row_index-3][column_index]==1){
                    //printf("e \n");
                    return 1;
                }

                if(board[row_index][column_index]==2 && board[row_index-1][column_index]==2 && board[row_index-2][column_index]==2 && board[row_index-3][column_index]==2){
                    //printf("f \n");
                    return 2;
                } 
            }

            //vertical down
            if(row_index<=2){
            if(board[row_index][column_index]==1 && board[row_index+1][column_index]==1 && board[row_index+2][column_index]==1 && board[row_index+3][column_index]==1){
                //printf("g \n");
                return 1;
            }

            if(board[row_index][column_index]==2 && board[row_index+1][column_index]==2 && board[row_index+2][column_index]==2 && board[row_index+3][column_index]==2){
                //printf("h \n");
                return 2;
            }
            }
            

            //diagonal right

            if(row_index>2 && column_index<4){

                if(board[row_index][column_index] == 1 && board[row_index-1][column_index+1] == 1 && board[row_index-2][column_index+2] == 1 && board[row_index-3][column_index+3] == 1){
                    //printf("i \n");
                    return 1;
                }

                if(board[row_index][column_index] == 2 && board[row_index-1][column_index+1] == 2 && board[row_index-2][column_index+2] == 2 && board[row_index-3][column_index+3] == 2){
                    //printf("j \n");
                    return 2;
                }
            }

            //diagonal left

            if(row_index > 2 && column_index >2){
                if(board[row_index][column_index] == 1 && board[row_index-1][column_index-1] == 1 && board[row_index-2][column_index-2] == 1 && board[row_index-3][column_index-3] == 1){
                    //printf("k \n");
                    return 1;
                }

                if(board[row_index][column_index] == 2 && board[row_index-1][column_index-1] == 2 && board[row_index-2][column_index-2] == 2 && board[row_index-3][column_index-3] == 2){
                    //printf("l \n");
                    return 2;
                }
            }

 

        }
    }

    return 0;
}
