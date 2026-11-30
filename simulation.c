#include <math.h>
#include <stdio.h>
#include <strings.h>
#include "util.h"

//*Note: <> is placeholder for the value and does not denote a parameter.

/*
    Function division_sim(),
    takes two integer parameters that act as a range. The function will check the divisibility of every number 
    within the range to every number from 2 - 9 using the division_trick() function in tutorial.c and through 
    normal division operation, both methods should yield the same output. If in any case within the range the 
    output of both methods do not match, the following will be printed:

        --> Trick Debunked; Did not work for <how many cases: Success = 0>

    if all cases yield the same ouptut for both methods, the following will be printed:
 
        --> Valid Trick for all numbers within  the range <start of range> - <end of range> 
    
    Depending on user input, the function may only print that the trick works or does not work for simulation
    scenario. Function will loop 'till user inputs break condition.
    
    Pre-condition:
        - start and end range must be a unsigned integer

    @param x - is the start of range
    @param y - is the end of range

    @return nothing, the function will immediately print the output
*/
void division_sim()
{
    int start, end; //beggining and end of range
    int i, j; //loop counter
    int trick_result, real_result;
    char choice; // for detail question
    char loop;
    int new_start, new_end; //replaces Invalid Values 

    loop = 'Y';

    while (loop == 'Y') {
        printf("Enter starting positive number: ");
        scanf("%d", &start);
    
        printf("Enter Ending positive number: ");
        scanf("%d", &end);
        //Input Validation
        if (start <= 0) {
            printf("Enter a 2-digit starting number: ");  
            scanf("%d", &new_start);
            start = new_start;
        }
         if (end <= 0) {
            printf("Enter a 2-digit ending number: ");  
            scanf("%d", &new_end);
            end = new_end;
        }

        do { // asks the question till user enters correct input
            printf("Show details? [Y/N]: ");
            scanf(" %c", &choice);

            if (choice != 'Y' && choice != 'N') {
                printf("Invalid Input\n");
            } 

        } while (choice != 'Y' && choice != 'N');
 
        if (choice == 'Y') {
            for (i = 2; i <= 9; i++) {
                    printf("\nChecking all divisible by %d from %d to %d\n", i, start, end);

                for (j = start; j <= end; j++) {
                    trick_result = full_division_trick(j, i);
                    real_result = j / i;

                    if (real_result == trick_result) {
                        printf("%d / %d = %d\n", j,i,real_result);
                        printf("--> Valid trick for %d / %d\n", j, i);
                    }
            
                    else {
                        printf("%d / %d = %d\n", j,i,real_result);
                        printf("--> Trick debunked for %d / %d\n", j, i);
                        printf("%d is not equal to %d\n", real_result, trick_result);
                    }
                }
            }        
        }

        if (choice == 'N') {
            for (i = 2; i <= 9; i++) {
                    printf("\nChecking all divisible by %d from %d to %d\n", i, start, end);

                for (j = start; j <= end; j++) {
                    trick_result = result_only_division_trick(j, i);
                    real_result = j / i;

                    if (real_result == trick_result) {
                        printf("--> Valid trick for %d / %d\n", j, i);
                    }
            
                    else {
                        printf("--> Trick debunked for %d / %d:\n", j, i);
                        printf("%d / %d = %d\n", j,i,real_result);
                        full_division_trick(j, i);
                        printf("%d is not equal to %d\n", real_result, trick_result);
                    }
                }
            } 
        }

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
    Function root_sim().
    takes two integer parameters: <start of range>, <end of range> and ask for input to use as the index
    for the radical operation. The function will find every perfect root of every number within the range 
    and then run the root_trick() function from tutorial.c taking every supposed perfect root within the range 
    as the radicand and the <nth root> as the index. Function will print:

        Success = 1 

    if the trick prints the same root as the proper radical operation.

    if any case does not get the same output, function will print the following:

        --> Trick Debunked; Did not work for <how many cases: Success = 0> number/s of perfect <nth root> root

    if all cases match each others ouput, function will print the following:

        --> Valid Trick for all perfect <nth root> root from <start of range> to <end of range>
    
    Depending on user input, the function may only print that the trick is valid or is not valid for each simulation 
    Function will loop 'till user inputs break condition.
   
    Pre-condition:
        - start and end range must be a unsigned integer

    @param x - is the start of range
    @param y - is the end of range

    @return nothing, the function will immediately print the output
*/
void root_sim()
{
    int start, end, index; // beginning and end of range and index of root
    int i; // loop counter
    int trick_result, real_result;
    char choice; // for detail question
    char loop;
    int nthRoot, nthPower; // for check conditions
    float nth;
    int perfect_roots_counter, success_counter; // counts how many perfect roots within the range
    int new_index, new_start, new_end; //replaces Invalid Values 

    loop = 'Y';

    while (loop == 'Y') {
        perfect_roots_counter = 0;
        success_counter = 0;

        printf("Enter starting positive number (at least 2 digits): ");
        scanf("%d", &start);

        printf("Enter ending positive number (at least 2 digits): ");
        scanf("%d", &end);

        printf("Enter positive root (must be greater than 1): ");
        scanf("%d", &index);

        if (index < 2) {
            printf("Index Must at least be = 2\n");
            printf("Index = ");
            scanf("%d", &new_index);
            index = new_index;
        }
        if (start < 10) {
            printf("Enter a 2-digit Radicand\n");  
            printf("Radicand = ");
            scanf("%d", &new_start);
            start = new_start;
        }
         if (end < 10) {
            printf("Enter a 2-digit Radicand\n");  
            printf("Radicand = ");
            scanf("%d", &new_end);
            end = new_end;
        }
 
        do {
            printf("Show details? [Y/N]: ");
            scanf(" %c", &choice);

            if (choice != 'Y' && choice != 'N') {
                printf("Invalid Input\n");
            }
        } while (choice != 'Y' && choice != 'N');

        if (choice == 'Y') {
            for (i = start; i <= end; i++) {
                nth = 1.00 / index;
                nthRoot = pow(i, nth);
                nthPower = pow(nthRoot, index);

                if (i == nthPower) {
                    perfect_roots_counter++;
                    trick_result = full_root_trick(i, index);
                    real_result = nthRoot;

                    if (real_result == trick_result) {
                        success_counter++;
                        printf("Success = 1\n");
                    } else {
                        printf("Success = 0\n");
                    }
                }
            }

            if (success_counter == perfect_roots_counter) {
                printf("--> Valid Trick for all perfect %d root from %d to %d\n",
                       index, start, end);
            } else {
                printf("--> Trick Debunked; Did not work for %d number of perfect %d root\n",
                       perfect_roots_counter - success_counter, index);
            }
        }

        if (choice == 'N') {
            for (i = start; i <= end; i++) {
                nth = 1.00 / index;
                nthRoot = pow(i, nth);
                nthPower = pow(nthRoot, index);

                if (i == nthPower) {
                    perfect_roots_counter++;
                    trick_result = result_only_root_trick(i, index);
                    real_result = nthRoot;

                    if (real_result == trick_result) {
                        success_counter++;
                        printf("Success = 1\n");
                    } else {
                        printf("Success = 0\n");
                    }
                }
            }

            if (success_counter == perfect_roots_counter) {
                printf("--> Valid Trick for all perfect %d root from %d to %d\n",
                       index, start, end);
            } else {
                printf("--> Trick Debunked; Did not work for %d number of perfect %d root\n",
                       perfect_roots_counter - success_counter, index);
            }
        }

        do {
            printf("\nDo you want Another Sample? [Y/N]: ");
            scanf(" %c", &loop);

            if (loop != 'Y' && loop != 'N') {
                printf("Invalid Input\n");
            }
        } while (loop != 'Y' && loop != 'N');
    }
}
/*
    Function simulation(),
    called in main and runs the division or the roots simulation based on user input in main().
    Function will loop 'till user inputs break condition.
 
    Pre-condition:
        - parameter x and y must be a integer
        - parameter choice must be a char and is only '1' or '2'

    @param x - given to division_sim() or root_sim() to act as range_start
    @param y - given to division_sim() or root_sim() to act as range_end
    @param choice - check-condition to run either division_sim(), root_sim() or exit the simulation menu
    
    @return nothing, the function will immediately print the output
*/
void simulation() 
{
    char choice, loop;
    
    loop = 1;
    while (loop == 1) {
        printf("====================\n");
        printf("Tutorial Menu\n");
        printf("====================\n");

        printf("1 - Checking Divide Trick\n");
        printf("2 - Checking Roots Trick\n");
        printf("3 - Exit\n");
        printf("Input: ");
        scanf(" %c", &choice);

         switch (choice) {
            case '1': 
                division_sim();
                break;
            case '2': 
                root_sim();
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
