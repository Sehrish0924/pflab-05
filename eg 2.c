//Ayesha is interested in knowing the names of different countries. She wants a list of countries by just giving a starting and ending letter.

#include <stdio.h>
main(){
	char start, end;
	printf("please enter the starting letter for a country:");
	scanf(" %c",&start);
	switch (start){
		case 'A':
		case 'a':
			printf("please enter your ending letter:");
			scanf(" %c",&end);
			switch (end){
				case 'A':
				case 'a':
					printf("\n Alaska \n Albania \n Algeria");
					break;
					default:
						printf("\n there is no such country");
				
			}
			break;	 
		case 'B':
		case 'b':
			printf("please enter your ending letter:");
			scanf(" %c",&end);
			switch (end){
				case 'A':
				case 'a':
					printf("\n Bulgeria \n Bolivia \n Botswana");
						break;
					default:
						printf("\n there is no such country");
			}
			break;
		default:
			printf("please enter a valid letter");
	}
	return 0;
}
