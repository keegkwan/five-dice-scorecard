#ifndef HEADER_H
#define HEADER_H

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h> //rand(), srand()
#include <time.h> //time()

/*
Function name:display menu
Date Created: 10/20/24
Description: displays the menu
Inputs: nothing
Output: number
*/
int display_menu(void);
/*
Function name: print game rules
Date Created:10/20/24
Description: prints rules for yahzee
Inputs:none
Output:none
*/
void print_game_rules(void);
/*
Function name: roll5
Date Created:10/20/24
Description: rolls 5 dice
Inputs: array
Output: array
*/
int* roll5(int arr[]);
/*
Function name: dicerollnum
Date Created:10/20/24
Description: asks how many dice to roll
Inputs: none
Output: integer
*/
int dicerollnum();
/*
Function name: print array
Date Created:10/20/24
Description: prints an array
Inputs: array size
Output: none
*/
void printarray(int arr[], int size);
/*
Function name:addfrequency
Date Created:10/20/24
Description: calculates the frequency of dice and adds to array
Inputs: 2 arrays
Output: none
*/
void addfrequency(int arr[], int arr2[]);
/*
Function name:print frequency
Date Created:10/20/24
Description:prints my frequency array
Inputs: frequency array
Output: none
*/
void printfreq(int arr[]);
/*
Function name:reroll dice
Date Created:10/20/24
Description:re rolls amount of dice
Inputs:amount of dice to roll and the dice array
Output:none
*/
void rerolldice(int amount, int arr[]);
/*
Function name:ask score options
Date Created:10/20/24
Description:asks which score to add
Inputs:none
Output: integer
*/
int askscoreoptions();
/*
Function name:get score
Date Created:10/20/24
Description: gets score depending on which one chosen and adds it to score array
Inputs: frequency array, option to add to, score array, and dice array
Output: none
*/
void getscore(int freqarr[], int option, int scorearr[], int dicearr[]);
/*
Function name:print scorecard
Date Created:10/20/24
Description:prints the scorecard
Inputs: array
Output:none
*/
void printscorecard(int arr[]);
/*
Function name:reset frequency
Date Created:10/20/24
Description:resets the frequency array
Inputs:frequency array
Output:none
*/
void resetfreq(int arr[]);
/*
Function name:reset die
Date Created:10/20/24
Description:resets the die array
Inputs:die array
Output:none
*/
void resetdie(int arr[]);
/*
Function name:add score
Date Created:10/20/24
Description:adds the score up
Inputs:score array
Output: integer
*/
int addscore(int scorearr[]);
#endif