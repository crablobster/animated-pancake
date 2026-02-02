/*
 * main.c
 * @author Sam Robertson
 */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "stats.h"
#include "menu.h"

#define MAX_INPUT_LEN 128	/** maximum allowed input length */

/**
 * @brief Main function
 */
int main(int argc, char *argv[]) {
	register wordstats_t *stats = malloc(sizeof(wordstats_t));
	getStrings(stats);
	while (doMenu(stats));
	printf("Exiting...\n");
	free(stats);
	//for (int i = 0; i < 26; i++) {
	//	printf(",asterisks[%d][i]",i);
	//}
	return 0;
}
