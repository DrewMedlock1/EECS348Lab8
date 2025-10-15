#include <stdio.h>

int main(){
    int temp; // initiating values for user input
    char orig_scale;
    char new_scale;
    printf("Enter the temperature value: ");
    scanf("%d", &temp); // gets a temp value
    printf("Enter the original scale (C, F, or K): ");
    scanf(" %c", &orig_scale); // gets original scale for temp
    if (orig_scale != 'C' && orig_scale != 'F' && orig_scale != 'K'){ // checks if it is a valid scale
        printf("Only enter C, F, or K");
        return 0;
    }
    printf("Enter the scale to convert to (C, F, or K): ");
    scanf(" %c", &new_scale);
    if (new_scale != 'C' && new_scale != 'F' && new_scale != 'K'){
        printf("Only enter C, F, or K");
        return 0;
    }
    printf("Converted temperature: ");
    if (new_scale == orig_scale){ // if the scales are the same just print out the temp
        printf("%d %c\n", temp, orig_scale);
    }
    if (orig_scale == 'C' && new_scale == 'F'){ // converts Celsius to Fahren
        temp = (temp * 1.8) + 32;
    } else if (orig_scale == 'C' && new_scale == 'K'){ // converts Celsius to Kelvin
        temp = temp + 273;
    } else if (orig_scale == 'F' && new_scale == 'C'){ // converts Fahren to Celsius
        temp = (temp - 32) / 1.8;
    } else if (orig_scale == 'F' && new_scale == 'K'){ // converts Fahren to Celsius to Kelvin
        temp = ((temp - 32) / 1.8) + 273;
    } else if (orig_scale == 'K' && new_scale == 'C'){ // converts Kelvin to Celsius
        temp = temp - 273;
    } else if (orig_scale == 'K' && new_scale == 'F'){ // converts Kelvin to Celsius to Fahren
        temp = ((temp - 273) * 1.8) + 32;
    }
    printf("%d %c\n", temp, new_scale); // prints new temp
    printf("Temperature Category: ");
    // these 2 if statements convert the temp to Celsius for checking the range of temperatures
    if (new_scale == 'K'){
        temp = temp -273;
    } else if (new_scale == 'F'){
        temp = (temp - 32) / 1.8;
    }
    // these check which range the temperature falls into
    if (temp < 0){
        printf("Freezing\n");
        printf("Weather advisory: Wear a coat\n");
    } else if (temp < 10){
        printf("Cold\n");
        printf("Weather advisory: Wear a jacket\n");
    } else if (temp < 25){
        printf("Comfortable\n");
        printf("Weather advisory: Enjoy the day\n");
    } else if (temp < 35){
        printf("Hot\n");
        printf("Weather advisory: Stay hydrated\n");
    } else {
        printf("Extreme Heat\n");
        printf("Weather advisory: Stay indoors\n");
    }
}