#include <assert.h>
#include "header.h"
int main(void) {
    int dice[5] = {2,2,2,4,5}, frequency[7] = {0}, score[14];
    for (int i=0; i<14; i++) score[i]=-1;
    addfrequency(dice,frequency);
    assert(frequency[2] == 3);
    getscore(frequency,7,score,dice);
    assert(score[7] == 15);
    getscore(frequency,13,score,dice);
    assert(score[13] == 15);
    for (int i=1; i<=13; i++) score[i]=0;
    score[6]=63;
    score[13]=10;
    assert(addscore(score)==108);
    return 0;
}
