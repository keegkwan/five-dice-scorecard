#include "header.h"


int display_menu(void) {

	printf("||MENU||\n");
	printf("please enter a number in accordance to your choice:\n");
	printf("1. Display Rules\n");
	printf("2. Play Game\n");
	printf("3. Exit\n");
	int option = 0;
	scanf("%d", &option);
	#ifdef _WIN32
	system("cls");
#endif
	return option;
}


void print_game_rules(void) {
	printf("\nThe scorecard used for Yahtzee is composed of two sections. A upper section and a lower section.A total of thirteen boxes or thirteen "
		"scoring combinations are divided amongst the sections.The upper section consists of boxes that are scored by summing	the value of the dice "
		"matching the faces of the box.If a player rolls four 3's, then the score placed in the 3's box is the sum of the dice which is 12. "
		"Once a player has chosen to score a box, it may not be changed and the combination is no longer in play for future rounds. " 
		"If the sum of the scores in the upper section is greater than or equal to 63, then 35 more points are added to the players overall score "
		"as a bonus.The lower section contains a number of poker like combinations.See the table provided below :\n"
	"Name \t\t\t Combination \t\t\t\t Score\n"
		"Three of a kind \t Three dice with the same face \t\t Sum of all face values on the 5 dice\n"
		"Four of a kind \t\t Four dice with the same face \t\t Sum of all face values on the 5 dice\n"
		"Full house \t\t One pair and a three of a kind \t 25\n"
		"Small straight \t\t A sequence of four dice \t\t 30\n"
		"Large straight \t\t A sequence of five dice \t\t 40\n"
		"Yahtzee \t\t Five dice with the same face \t\t 50\n"
		"Chance \t\t\t May be used for any sequence of dice  \t Sum of all face values on the 5 dice\n");


}

int* roll5(int arr[]) {
	for (int i = 0; i < 5; i++) {
	arr[i] = rand() % 6 + 1;
	printf ("die%d: %d\n", i+1, arr[i]);
	}
	return arr;
}



int dicerollnum() {
	int diceamount = 0;
	printf("\nhow many dice do you want to roll? ");
	scanf("%d", &diceamount);
	if (diceamount > 0 && diceamount < 6) {
		return diceamount;
	}
	else {
		while (diceamount < 1 || diceamount > 5) {
			printf("\n please input a valid number (1-5)");
			scanf("%d", &diceamount);
		}
		return diceamount;
	}
}

void printarray(int arr[], int size) {
	for (int i = 0; i < size; i++) {
		printf("\ndie%d: %d", i + 1, arr[i]);
	}
}



void rerolldice(int amount, int arr[])
{
	int dicetoroll = 0;
	for (int i = 0; i < amount; i++) {
		printf("\n which die do you want to reroll?");
		scanf("%d", &dicetoroll);
		if (dicetoroll > 0 && dicetoroll <= 5) {
			arr[dicetoroll - 1] = rand() % 6 + 1;
		}
		else 
		{
			while (dicetoroll < 1 || dicetoroll > 5) {
				printf("\n which die do you want to reroll?");
				scanf("%d", &dicetoroll);
			}
			arr[dicetoroll - 1] = rand() % 6 + 1;
		}
	}
		
}


void addfrequency(int arr[], int arr2[])
{
	for (int i = 0; i < 5; i++) {
		int temp = 0;
		temp = arr[i];
		arr2[temp] = arr2[temp]+1;
	}
}

void printfreq(int arr[]) {

	for (int i = 1; i < 7; i++) {
		printf("\ndie%d: %d", i, arr[i]);
	}
}

int askscoreoptions() {
	int choice = 0;
	printf("\nplease choose one of these: ");
	printf("\n 1. Sum of 1s\t   7. Three-of-a-kind");
	printf("\n 2. Sum of 2s\t   8. Four-of-a-kind");
	printf("\n 3. Sum of 3s\t   9. Full house");
	printf("\n 4. Sum of 4s\t  10. Small straight");
	printf("\n 5. Sum of 5s\t  11. Large straight");
	printf("\n 6. Sum of 6s\t  12. Yahtzee");
	printf("\n                  13. Chance\n");
	scanf("%d", &choice);
	if (choice >= 1 && choice <= 13) {
		return choice;
	}
	else {
		while (choice < 1 || choice>13) {
			printf("\nplease enter a valid number");
			scanf("%d", &choice);
		}
		return choice;
	}
}

void getscore(int freqarr[], int option, int scorearr[], int dicearr[])
{
	int score = 0;
	while (scorearr[option] == -1) {
		switch (option)
		{
		case 1:
			scorearr[1] = freqarr[1];
			break;
		case 2:
			scorearr[2] = freqarr[2] * 2;
			break;
		case 3:
			scorearr[3] = freqarr[3] * 3;
			break;
		case 4:
			scorearr[4] = freqarr[4] * 4;
			break;
		case 5:
			scorearr[5] = freqarr[5] * 5;
			break;
		case 6:
			scorearr[6] = freqarr[6] * 6;
			break;
		case 7:
			score = 0;
			for (int i = 1; i < 7; i++)
			{
				if (freqarr[i] >= 3)
				{
					for (int index = 0; index < 5; index++)
					{
						score = score + dicearr[index];
					}
				}
			}
			scorearr[7] = score;
			break;

		case 8:
			score = 0;
			for (int i = 1; i < 7; i++)
			{
				if (freqarr[i] >= 4)
				{
					for (int index = 0; index < 5; index++)
					{
						score = score + dicearr[index];
					}
				}
			}
			scorearr[8] = score;
			break;

		case 9://full house
			score = 0;
			scorearr[9] = 0;
			int condition = 0;
			for (int i = 1; i < 7; i++)
			{
				if (freqarr[i] == 3) {
					condition = 1;
				}
			}
			if (condition == 1) {
				for (int index = 1; index < 7; index++) {
					if (freqarr[index] == 2) 
					{
						scorearr[9] = 25;
					}
				}
			}
			break;
		case 10:// small straight
			if (freqarr[1] >= 1 && freqarr[2] >= 1 && freqarr[3] >= 1 && freqarr[4] >= 1) {
				scorearr[10] = 30;
			}
			else if (freqarr[2] >= 1 && freqarr[3] >= 1 && freqarr[4] >= 1 && freqarr[5] >= 1){
				scorearr[10] = 30;
			}
			else if (freqarr[3] >= 1 && freqarr[4] >= 1 && freqarr[5] >= 1 && freqarr[6] >= 1) {
				scorearr[10] = 30;
			}
			else {
				scorearr[10] = 0;
			}
			break;

		case 11://large straight
			
			if (freqarr[1] >= 1 && freqarr[2] >= 1 && freqarr[3] >= 1 && freqarr[4] >= 1 && freqarr[5] >= 1) {
				scorearr[11] = 40;
			}
			else if (freqarr[2] >= 1 && freqarr[3] >= 1 && freqarr[4] >= 1 && freqarr[5] >= 1 && freqarr[6] >= 1) {
				scorearr[11] = 40;
			}
			else {
				scorearr[11] = 0;
			}
			break;
		case 12://yahtzee
			scorearr[12] = 0;
			for (int index = 1; index < 7; index++) {
				if (freqarr[index] == 5) {
					scorearr[12] = 50;
				}
			}
			break;
		case 13://chance
			score = 0;
			for (int index = 0; index < 5; index++)
			{
				score = score + dicearr[index];
			}
			scorearr[13] = score;
			break;
		}
	}
}



void printscorecard(int arr[])
{
	printf("\n 1. Sum of 1s: %d\t   7. Three-of-a-kind:  %d", arr[1], arr[7]);
	printf("\n 2. Sum of 2s: %d\t   8. Four-of-a-kind:   %d", arr[2], arr[8]);
	printf("\n 3. Sum of 3s: %d\t   9. Full house:	%d", arr[3], arr[9]);
	printf("\n 4. Sum of 4s: %d\t  10. Small straight:	%d", arr[4], arr[10]);
	printf("\n 5. Sum of 5s: %d\t  11. Large straight:	%d", arr[5], arr[11]);
	printf("\n 6. Sum of 6s: %d\t  12. Yahtzee:		%d", arr[6], arr[12]);
	printf("\n                 \t  13. Chance:		%d\n", arr[13]);

}


void resetfreq(int arr[]) {
	for (int i = 1; i < 7; i++) {
		arr[i] = 0;
	}
}

void resetdie(int arr[]) {
	for (int i = 0; i < 5; i++) {
		arr[i] = 0;
	}
}

int addscore(int scorearr[]) {
	int score = 0;
	
	for (int index = 1; index <= 13; index++) {
		score = score + scorearr[index];
		if (index == 6 && score >= 63) {
			score = score + 35;
		}

	}

	return score;
}