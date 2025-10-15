#include <stdio.h>
int main()
{
    int input = 0; // a variable for taking input
    while (1){ // starts a while loop that goes until user inputs 1
        printf("Enter the NFL Score (Enter 1 to stop): ");
        scanf("%d", &input); // gets user input
        if (input == 1){ // checks to end program if 1
            return 0;
        }
        if (input < 0){ // checks if input score was negative
            printf("Invalid score\n");
            continue;
        }
        printf("Possible combinations of scoring plays if the teams score was %d: \n", input);
        // this for loop iterates through every possible combination of scores, starting at the greatest value
        for (int TD2C = (input / 8); TD2C >= 0; TD2C--){
            for (int TD1FG = (input / 7); TD1FG >= 0; TD1FG--){
                for (int TD = (input / 6 ); TD >= 0 ; TD--){
                    for (int fieldgoals = (input / 3); fieldgoals >= 0; fieldgoals--){
                        for (int safeties = (input / 2); safeties >= 0; safeties--){
                            // this statement checks if the current values of the loop match the input score, and if it does prints them
                            if ((TD2C * 8) + (TD1FG * 7) + (TD * 6) + (fieldgoals * 3) + (safeties * 2) == input){
                                printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n", TD2C, TD1FG, TD, fieldgoals, safeties);
                            }
                        }
                    }
                }
            }
        }
    }
}

