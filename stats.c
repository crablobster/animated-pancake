/*
 * stats.c
 */

#include <stdio.h>
#include <string.h>
#include "stats.h"



/**
 * Update the stats
 * @param stats	the histogram
 * @param str	the string used to update the histogram
 */
void updateStats(wordstats_t *stats, char *str) {
	for (; *str != '\0'; str++) {
		if (*str >= 'a' && *str <= 'z') {
			*str -= 32; // set to capital
		}
		
		if (*str >= 'A' && *str <= 'Z') {
			if (*str == 'A' || *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U') {
				stats->vowelCount++;
			} else {
				stats->consonantCount++;
			}
			stats->letterCounts[*str - 'A']++;
		} else if (*str == ' ' && *(str-1) != ' ') { // second condition is to avoid double counting
			stats->wordCount++;
		} else if (*str != ' ' && *(str+1) == '\n') { // if there was only one word input without a space after it
			stats->wordCount++;
		}
	}
}
