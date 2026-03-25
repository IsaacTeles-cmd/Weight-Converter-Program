#include <stdio.h>
#include <math.h>


int main() {


    int choice = 0;
    float pounds = 0.0f;
    float kilograms = 0.0f;


    printf("Weight Conversion Calculator\n");
    printf("1. Kilograms to Pounds\n");
    printf("2. Pounds to Kilograms\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if(choice == 1){
        // KIlograms to Pounds
        printf("Enter weight in kilograms: ");
        scanf("%f", &kilograms);
        pounds = kilograms * 2.20462;
        printf("%2.f Kilograms is equal to : %.2f Pounds\n", kilograms, pounds);

    } else if(choice == 2){
        // Pounds to Kilograms
        printf("Enter weight in pounds: ");
        scanf("%f", &pounds);
        kilograms = pounds / 2.20462;
        printf("%2.f Pounds is equal to : %.2f Kilogrmas\n", pounds, kilograms);


    } else {
        printf("Please enter 1 or 2\n");
    }



    return 0;
}