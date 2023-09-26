#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include "game.h"
#include "game_aux.h"

static void game_print_help(game g){
    printf("- press 'w <i> <j>' to set square (i,j) white\n");
    printf("- press 'b <i> <j>' to set square (i,j) black\n");
    printf("- press 'e <i> <j>' to set square (i,j) empty\n");
    printf("- press 'r' to restart\n");
    printf("- press 'q' to quit game\n");
}

static void game_print_error(game g){
	for(int i=0;i<DEFAULT_SIZE;i++){
	    for(int j=0;j<DEFAULT_SIZE;j++){
	            game_get_status(g,i,j);
	    }
	}
}



int main(void){
	game g = game_default();
	while (!game_won(g)){
		game_print(g);
		game_print_error(g);
		char c;
		printf("? [h for help] \n");
		scanf(" %c",&c);

		if(c=='h'){
			printf("> action: help\n");
			game_print_help(g);
		}
		else if(c== 'r'){
			printf("> action: restart\n");
			game_restart(g);
		}
		else if(c =='q'){
			printf("> action: quit\n");
			game_delete(g);
			printf("shame,you lose :-(\n");
			return EXIT_SUCCESS;
		}
		else if(c=='w' || c=='b' || c=='e'){
			int i,j;
			scanf(" %d %d",&i,&j);

			if(i>=0 && i<DEFAULT_SIZE && j>=0 && j<DEFAULT_SIZE){
				if(c== 'w'){
					printf("> action: play move 'w' into square (%d,%d)\n",i,j);
					game_play_move(g,i,j,WHITE);
				}
				else if (c=='b'){
					printf("> action: play move 'b' into square (%d,%d)\n",i,j);
					game_play_move(g,i,j,BLACK);
				}
				else if(c=='e'){
					printf("> action: play move 'e' into square (%d,%d)\n",i,j);
					game_play_move(g,i,j,EMPTY);
				}
			}
			else{
				printf("Invalid argument\n");
			}
		}
		else{
			printf("Invalid charactere\n");
		}
	}
	game_print(g);
	printf("Congratulation, you win :-)\n");
	game_delete(g);
	return EXIT_SUCCESS;
}