#include "header.h"


int main(void)
{
	srand((unsigned int)time(NULL));

	int option = 0;
	int diearr[5] = { 0, 0, 0, 0, 0 };
	int freqarr[7] = { 0, 0, 0, 0, 0, 0, 0 };
	int scorecard[14] = {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1};
	int scorecard2[14] = {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1};
	int totalrolls = 0;
	int diceamount = 0;
	char yesno = '\0';
	int choice = 0;
	int choice2 = 0;
	int rounds = 0;
	int player1score = 0, player2score = 0;
	while (!(option == 1 || option == 2 || option == 3)) {
		option = display_menu();
	}

	if (option == 1 || option == 2 || option == 3)
	{
		while (option == 1 || option == 2 || option == 3) 
		{
			switch (option) 
			{
			case 1:
				print_game_rules();
				#ifdef _WIN32
	system("pause");
#endif
				#ifdef _WIN32
	system("cls");
#endif
				option = display_menu();
				break;
			case 2:
				for (int i = 0; i < 14; i++) { scorecard[i] = -1; scorecard2[i] = -1; }
				while (rounds < 13) {
					printf("hit any key to roll dice:\n");
					#ifdef _WIN32
	system("pause");
#endif
					*diearr = *roll5(diearr);
					totalrolls++;
					while (totalrolls < 3)
					{
						printf("\nwould you like to roll again? y/n? ");
						scanf(" %c", &yesno);
						while (!(yesno == 'y' || yesno == 'Y' || yesno == 'n' || yesno == 'N'))
						{
							scanf(" %c", &yesno);
						}
						if (yesno == 'y' || yesno == 'Y')
						{
							diceamount = dicerollnum();
							rerolldice(diceamount, diearr);
							printarray(diearr, 5);
							totalrolls++;

						}
						if (yesno == 'n' || yesno == 'N' || totalrolls == 3)
						{
							totalrolls = 3;
							addfrequency(diearr, freqarr);
							//frequency
							//printfreq(freqarr);

							printscorecard(scorecard);
							do { choice = askscoreoptions(); } while (scorecard[choice] != -1);
							getscore(freqarr, choice, scorecard, diearr);
							#ifdef _WIN32
	system("cls");
#endif
							printscorecard(scorecard);

							printf("\n press any button for player 2.\n");
							#ifdef _WIN32
	system("pause");
#endif
							resetfreq(freqarr);
							resetdie(diearr);
							#ifdef _WIN32
	system("cls");
#endif
						}
					}
					totalrolls = 0;


					printf("hit any key to roll dice:\n");
					#ifdef _WIN32
	system("pause");
#endif
					*diearr = *roll5(diearr);
					totalrolls++;
					while (totalrolls < 3)
					{
						printf("\nwould you like to roll again? y/n? ");
						scanf(" %c", &yesno);
						while (!(yesno == 'y' || yesno == 'Y' || yesno == 'n' || yesno == 'N'))
						{
							scanf(" %c", &yesno);
						}
						if (yesno == 'y' || yesno == 'Y')
						{
							diceamount = dicerollnum();
							rerolldice(diceamount, diearr);
							printarray(diearr, 5);
							totalrolls++;
						}
						if (yesno == 'n' || yesno == 'N' || totalrolls == 3)
						{
							totalrolls = 3;
							addfrequency(diearr, freqarr);
							//frequency
							//printfreq(freqarr);

							printscorecard(scorecard2);
							do { choice2 = askscoreoptions(); } while (scorecard2[choice2] != -1);
							getscore(freqarr, choice2, scorecard2, diearr);
							#ifdef _WIN32
	system("cls");
#endif
							printscorecard(scorecard2);

							printf("\n press any button for player 1.\n");
							#ifdef _WIN32
	system("pause");
#endif
							resetfreq(freqarr);
							resetdie(diearr);
							#ifdef _WIN32
	system("cls");
#endif
						}
					}
					totalrolls = 0;
					rounds++;
				}
				rounds = 0;
				player1score = addscore(scorecard);
				player2score = addscore(scorecard2);
				#ifdef _WIN32
	system("cls");
#endif
				printf("\nplayer 1 score: %d\n", player1score);
				printf("\nplayer 2 score: %d\n", player2score);
				if (player1score > player2score) {
					printf("\n !!!PLAYER 1 WINS!!!\n");
				}
				else if (player2score > player1score) {
					printf("\n !!!PLAYER 2 WINS!!!\n");
				} else { printf("\n Tie game!\n"); }
				#ifdef _WIN32
	system("pause");
#endif
				option = display_menu();
				break;
			case 3:
				printf("bye bye");
				option = 0;
				return -1;
				break;
			}
		}
	}
	
}









