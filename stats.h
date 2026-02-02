/*
 * stats.h
 */

#ifndef STATS_H_
#define STATS_H_

// TODO word stats constants


// TODO word stats struct
typedef struct wordstats_t wordstats_t;
struct wordstats_t {
    int vowelCount;
    int consonantCount;
    int wordCount;
    int letterCounts[26];
};



// TODO functions declarations
void updateStats(wordstats_t *stats, char *str);

#endif /* STATS_H_ */
