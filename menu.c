/*
 * menu.c
 */

#include <stdio.h>
#include <string.h>
#include "menu.h"

#define MAX_INPUT_LEN 128	/** maximum allowed input length */

char OPENING_STRING[] = "\nEnter strings (# to stop):\n";
char MENU_STRING[] = "\n*** WORD STATS MENU ***\nEnter 1 to print stats.\nEnter 2 to print histogram.\nEnter 3 to return to inputting more strings.\nEnter 4 to quit.\n";
char LETTERS[] = "a b c d e f g h i j k l m n o p q r s t u v w x y z\n";

// TODO - menu functions
int doMenu(wordstats_t *stats) {
    char input[3] = "\0\0";
    printf(MENU_STRING);
    fgets(input, 3, stdin);

    switch (input[0] - '1') {
    case 0:
        printStats(stats);
        break;
    case 1:
        printHistogram(stats);
        break;
    case 2:
        getStrings(stats);
        break;
    default:
        return 0;
    }
    
    return 1;
}

void getStrings(wordstats_t *stats) {
    char buff[MAX_INPUT_LEN];
    fgets(buff, MAX_INPUT_LEN, stdin);
    while (!(buff[0] == '#' && buff[2] == '\0')) {
        updateStats(stats, buff);
        fgets(buff, MAX_INPUT_LEN, stdin);
    }
}

void printStats(wordstats_t *stats){
    int totalLetters = stats->vowelCount + stats->consonantCount;
    double wordLength = 0;
    if (stats->wordCount != 0) {
        wordLength = ((100 * totalLetters) / stats->wordCount) / 100.0;
    } 
    double vowelPercent = 0;
    double consonantPercent = 0;
    if (totalLetters != 0) {
        vowelPercent = ((100 * stats->vowelCount) / totalLetters);
        consonantPercent = (100 - vowelPercent);
    } 
    printf("\nWords = %d, Average Word Length = %lf\n",stats->wordCount, wordLength);
    printf("Vowels = %d (%lf%c), Consonants = %d (%lf%c), Total = %d",stats->vowelCount, vowelPercent, '%', stats->consonantCount, consonantPercent, '%', totalLetters);
};

void printHistogram(wordstats_t *stats) {
    int mostUsedLetterCount = findMostUsedLetterCount(stats);

    char asterisks[26][mostUsedLetterCount];
    for (int i = 0; i < 26; i++) {
        memset(asterisks[i], '*', stats->letterCounts[i]);
        memset(asterisks[i]+stats->letterCounts[i], ' ', mostUsedLetterCount-stats->letterCounts[i]);
        //*((char*) asterisks[i]-1) = '!';
    }

    for (int i = mostUsedLetterCount-1; i >= 0; i--) {
        printf("%c %c %c %c %c %c %c %c %c %c %c %c %c %c %c %c %c %c %c %c %c %c %c %c %c %c\n",asterisks[0][i],asterisks[1][i],asterisks[2][i],asterisks[3][i],asterisks[4][i],asterisks[5][i],asterisks[6][i],asterisks[7][i],asterisks[8][i],asterisks[9][i],asterisks[10][i],asterisks[11][i],asterisks[12][i],asterisks[13][i],asterisks[14][i],asterisks[15][i],asterisks[16][i],asterisks[17][i],asterisks[18][i],asterisks[19][i],asterisks[20][i],asterisks[21][i],asterisks[22][i],asterisks[23][i],asterisks[24][i],asterisks[25][i]);
    }
    printf(LETTERS);
    printf("%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d\n",stats->letterCounts[0],stats->letterCounts[1],stats->letterCounts[2],stats->letterCounts[3],stats->letterCounts[4],stats->letterCounts[5],stats->letterCounts[6],stats->letterCounts[7],stats->letterCounts[8],stats->letterCounts[9],stats->letterCounts[10],stats->letterCounts[11],stats->letterCounts[12],stats->letterCounts[13],stats->letterCounts[14],stats->letterCounts[15],stats->letterCounts[16],stats->letterCounts[17],stats->letterCounts[18],stats->letterCounts[19],stats->letterCounts[20],stats->letterCounts[21],stats->letterCounts[22],stats->letterCounts[23],stats->letterCounts[24],stats->letterCounts[25]);
};

int findMostUsedLetterCount(wordstats_t *stats) {
    int mostUsedLetterCount = 0;
    int *i = stats->letterCounts;
    int *finalptr = i + 26;
    for (;i < finalptr; i++) {
        if (mostUsedLetterCount < *i) {
            mostUsedLetterCount = *i;
        }
    }
    return mostUsedLetterCount;
}


#undef MAX_INPUT_LEN