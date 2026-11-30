//*Note: in function description <> is placeholder for the value and does not denote a parameter.
#include <stdio.h>
#include "util.h"
void division_trick() 
{
    int dividend, divisor; 
    char loop; // looping and program action conditions
    int new_dividend, new_divisor; //replaces Invalid Values 

    loop = 'Y';

    while (loop == 'Y') { 
       
        printf("Dividend = ");
        scanf("%d", &dividend);
  
        printf("Divisor = ");
        scanf("%d", &divisor);
        
        //Input Validation
        if (dividend <= 0 && divisor <= 0) {
           printf("Values must be a Positive Number greater than 0\n");
            printf("Dividend = ");
            scanf("%d", &new_dividend);
  
            printf("Divisor = ");
            scanf("%d", &new_divisor);

            dividend = new_dividend;
            divisor = new_divisor;
        }
        
        if (divisor > 9 || divisor == 1) {
            printf("Divisor cannot exceed 9\n");
            printf("Divisor = ");
            scanf("%d", &new_divisor);
            
            divisor = new_divisor;
        }

        full_division_trick(dividend, divisor);
          
        do { // asks the question till user enters correct input
            printf("\nDo you want Another Sample? [Y/N]: ");
            scanf(" %c", &loop);

            if (loop != 'Y' && loop != 'N') {
                printf("Invalid Input\n");
            } 

        } while (loop != 'Y' && loop != 'N');
    }
}

/*
    Function root_trick().
    takes two integer parameters that act as <radicand> and <index>. Assuming the radicand is a perfect root of the index,
    the function will split the radicand into individual digits then gets the sum of each digit, then subtract the sum 
    to the <index> which result to the <index> root of the <radicand>. function can be repeated till user exits.
    prints the the following:
    
        <index> root of <radicand>
        = sum of each digit in the radicand: <sum> - root <index> 
        = <difference>
   
    if the radicand is not a perfect root of the index, the following will be printed:
       
        <radicand> is not a perfect <index> root. No trick calculation executed.    

    Pre-condition:
        - Index and radicand must be a unsigned integer
        - radicand must at least be a 2 digit unsigned integer
        - index must be a unsigned integer from 1 - 9 

    @return nothing, the function will immediately print the output
*/
void root_trick()
{
    int radicand, index;
    int new_radicand, new_index; // replaces invalid values
    char loop;
    
    //initialize values
    loop = 'Y';

    while (loop == 'Y') {
        printf("Radicand = ");
        scanf("%d", &radicand);
        printf("Index = ");
        scanf("%d", &index);

        //Input Validation 
        if (radicand < 0) { 
            printf("Enter a Positive Radicand\n");
            printf("Radicand = ");
            scanf("%d", &new_radicand);
            radicand = new_radicand;
        }
         if (index < 0) {
            printf("Enter a Positive Index\n");
            printf("Index = ");
            scanf("%d", &new_index);
            index = new_index;
        }
        if (index < 2) {
            printf("Index Must at least be = 2\n");
            printf("Index = ");
            scanf("%d", &new_index);
            index = new_index;
        }
        if (radicand < 10) {
            printf("Enter a 2-digit Radicand\n");  
            printf("Radicand = ");
            scanf("%d", &new_radicand);
            radicand = new_radicand;
        }
        
        full_root_trick(radicand,index);
    
        do { // asks the question till user enters correct input
            printf("\nDo you want Another Sample? [Y/N]: ");
            scanf(" %c", &loop);

            if (loop != 'Y' && loop != 'N') {
                printf("Invalid Input\n");
            } 

        } while (loop != 'Y' && loop != 'N');
    }
}

/*
    Function tutorial(),
    called in main and runs the division or the roots trick based on user input.
    Function will loop 'till user inputs break condition.
    
    Pre-condition:
        - parameter x and y must be a integer
        - parameter choice must be a char and is only '1' or '2'
    
    @return nothing, the function will immediately print the output
*/
void tutorial() 
{
    char choice, loop;
    
    loop = 1;
    while (loop == 1) {
        printf("====================\n");
        printf(
                "Tutorial Menu\n");
        printf("====================\n");

        printf("1 - Divide Trick\n");
        printf("2 - Roots Trick\n");
        printf("3 - Exit\n");
        printf("Input: ");
        scanf(" %c", &choice);

         switch (choice) {
            case '1': 
                division_trick();
                break;
            case '2': 
                root_trick();
                break;
            case '3': 
                printf("Going back to Menu\n");
                loop = 0; 
                break;
           default: 
                printf("===================\n");
                printf("|INVALID INPUT|\n");
                printf("===================\n");
         }    
    } 
}


