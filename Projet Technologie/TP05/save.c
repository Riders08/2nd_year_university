//CMakeListes.txt add

/*add_test(test_game_restart ./game_test_lrivoal restart)
add_test(test_game_play_move ./game_test_lrivoal play_move)
add_test(test_game_won ./game_test_lrivoal won)*/

//Add file test.c

//Main define
/*game game_test=game_default();
game game_solution=game_default_solution();*/

//Main appel tests
/*else if (strcmp(test,"restart")==0){
	return test_game_restart(test);
}
else if (strcmp(test,"play_move")==0){
	return test_game_play_move(test);
}
else if (strcmp(test,"won")==0){
	return test_game_won(test,game_solution);
}*/

//Ajouts des fonctions tests
/*int test_game_play_move(char* expr){
	printf("==> Test 'Game Play Move' :\n");
	game g_test=game_default();
	if (g_test==NULL) {
        fprintf(stdout, "[%s" RESET "]\n", BOLDRED "failed");
        fprintf(stderr, "Erreur de memoire\n");
        return EXIT_FAILURE;
    }
	game_print(g_test);
	game_play_move(g_test, 1, 1, BLACK);
	game_print(g_test);
    if (game_get_status(g_test, 1, 1) == ERROR) {
        printf("Test 'Game Play Move' finished : [");
        fprintf(stdout, "%s" RESET "]\n", BOLDRED "failed");
        game_delete(g_test);
        return EXIT_FAILURE;
    }
    game_play_move(g_test, 2, 2, WHITE);
    if (game_get_status(g_test, 2, 2) == ERROR) {
        printf("Test 'Game Play Move' finished : [");
        fprintf(stdout, "%s" RESET "]\n", BOLDRED "failed");
        game_delete(g_test);
        return EXIT_FAILURE;
    }
    game_play_move(g_test, 3, 3, EMPTY);
    if (game_get_status(g_test, 3, 3) == ERROR) {
        printf("Test 'Game Play Move' finished : [");
        fprintf(stdout, "%s" RESET "]\n", BOLDRED "failed");
        game_delete(g_test);
        return EXIT_FAILURE;
    }
    game_delete(g_test);
    printf("Test 'Game Play Move' finished : [");
    fprintf(stdout, "%s" RESET "]\n", BOLDGREEN "success");
    return EXIT_SUCCESS;
}

int test_game_restart(char* expr){
	printf("==> Test 'Game Restart' :\n");
	game g_test = game_default();
	if (g_test==NULL) {
        fprintf(stdout, "[%s" RESET "]\n", BOLDRED "failed");
        fprintf(stderr, "Erreur de memoire\n");
        return EXIT_FAILURE;
    }
	game g_test_tmp = game_default();
	if (g_test_tmp==NULL) {
        fprintf(stdout, "[%s" RESET "]\n", BOLDRED "failed");
        fprintf(stderr, "Erreur de memoire\n");
        return EXIT_FAILURE;
    }
	if(!game_equal(g_test,g_test_tmp)){
		printf("Test 'Game Set Constraint' finished : [");
		fprintf(stdout, "%s" RESET "]\n", BOLDRED "failed");
        game_delete(g_test);
        return EXIT_FAILURE;
	}
	game_play_move(g_test,1,2,BLACK);
	game_play_move(g_test,4,3,WHITE);
    game_restart(g_test);
	if(!game_equal(g_test,g_test_tmp)){
		printf("Test 'Game Set Constraint' finished : [");
		fprintf(stdout, "%s" RESET "]\n", BOLDRED "failed");
        game_delete(g_test);
        return EXIT_FAILURE;
	}
	game_delete(g_test);
	printf("Test 'Game Set Constraint' finished : [");
	fprintf(stdout, "%s" RESET "]\n", BOLDGREEN "success");
    return EXIT_SUCCESS;
}

int test_game_won(char* expr,game test){
	printf("==> Test 'Game Won' :\n");
	game g_test = test;
	if (g_test==NULL) {
        fprintf(stdout, "[%s" RESET "]\n", BOLDRED "failed");
        fprintf(stderr, "Erreur de memoire\n");
        return EXIT_FAILURE;
    }
	game_print(g_test);
	if(game_equal(g_test,game_default_solution())){
		game_delete(g_test);
		printf("Test 'Game Set Constraint' finished : [");
		fprintf(stdout, "%s" RESET "]\n", BOLDGREEN "success");
    	return EXIT_SUCCESS;
	}
	else{
		game_delete(g_test);
		printf("Test 'Game Set Constraint' finished : [");
		fprintf(stdout, "%s" RESET "]\n", BOLDRED "failed");
    	return EXIT_FAILURE;
	}
}*/
