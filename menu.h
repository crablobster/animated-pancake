/*
 * menu.h
 */

#ifndef MENU_H_
#define MENU_H_
#include "stats.h"


// menu constants


// menu function declarations
/**
 * Prints the menu and gathers user input
 * 
 * @return 1 if the user selects to print stats
 *         2 if the user selects to print histogram
 *         3 if the user selects to input more strings
 *         4 if the user selects to or inputs an invalid option
 */
int doMenu(wordstats_t *stats);

/**
 * Gathers strings from the user and updates stats for each string
 */
void getStrings(wordstats_t *stats);

/**
 * Prints the stats of the previously entered strings
 */
void printStats(wordstats_t *stats);

/**
 * Prints a histogram containing the stats of the strings previously entered
 */
void printHistogram(wordstats_t *stats);

/**
 * Helper for printHistogram()
 */
int findMostUsedLetterCount(wordstats_t *stats);


#endif //MENU_H_ 
