// Utility functions for simulation

#include <math.h>
#include <stdio.h>
#include <strings.h>

//todo: fix loop error and redo root trick: issue { radicand can be greater than 10 digits }

/* prints starts for the division trick,
   takes the divisor and quotient and loops, printing how many groups of the divisor
   fit into the digit.

    Pre-condition:
        - dividend and divisor must be positive integer
        - divisor can only be a 1-digit integer
   
    @return nothing, the function will immediately print the output
*/
void stars(int divisor, int quotient) 
{
    int i, j;
    for (i = 0; i < quotient ; i++) { //prints a space based on how many groups there are
        printf(" "); 
        
        for (j = 0; j < divisor ; j++) { //prints a * for how many there are in 1 group
            printf("*");
        }        
    }     
} 


/*  Function division_trick(), 
    takes two integer parameters that act as <dividend> and <divisor>. Splits the <dividend> into individual digits then 
    checks and displays in both word and ascii(*) how many times the <divisor> fits into each digit of the <divisor>, 
    adding the remainder to the next digit. Compiling the result of each digit into a single dividendber results to the 
    <quotient> that will also be printed. function can be repeated till user exits.

    Pre-condition:
        - dividend and divisor must be positive integer
        - divisor can only be a 1-digit integer
   
    @return nothing, the function will immediately print the output
*/
void division_trick() 
{
   int holder;
    int i; //loop count    
    int digit; // indevidual digits of the dividend
    int length; // how many digits there are in the dividend  
    int dividend, divisor, quotient, remainder;
    int result;
    int isolator; // removes the left most digit   
    char loop; // looping and program action conditions
    int new_dividend, new_divisor; //replaces Invalid Values 

    loop = 'Y';

    while (loop == 'Y') { 
    // initialize values
        remainder = 0;
        result = 0;
    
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
        
        if (divisor > 9 && divisor == 1) {
            printf("Divisor cannot exceed 9\n");
            printf("Divisor = ");
            scanf("%d", &new_divisor);
            
            divisor = new_divisor;
        }

        holder = dividend;  
        for (i=1; holder!= 0; i++) { //divides dividend by 10 until it can no longer be divided
            holder /= 10;
            length = i; //length takes count
        }

        for (i=1; i <= length; i++) {
            digit = dividend / pow(10, length-i); //dividend is isolated to its left most digit
            digit += remainder*10; //puts the remainder to the left most side of the next digit
        
            remainder = digit % divisor; 
            quotient = digit / divisor; 

            printf("%d = ", digit);
            stars(divisor, quotient); printf(" ");
            printf("= %d grouped, %d ungrouped to be included in the next digit\n", quotient, remainder);
        
            isolator = pow(10, length-i); 
            dividend %= isolator; // removes the left most digit of the working number
            result = result * 10 + quotient; // puts the quotients of each loop to the left of each other
        }

        printf("Answer = %d\n", result);
   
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
    int radicand, index, i, sum, digit, result, hold, isolate;
    int new_radicand, new_index; // replaces invalid values
    int nthRoot, nthPower; // for check conditions
    char loop, length; // looping and program action conditions
    float nth; // 1/n power for radical operation
    
    //initialize values
    loop = 'Y';
    sum = 0;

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

        nth = 1.00 / index; // makes 1/index which is = index root of x
        nthRoot = pow(radicand, nth); // does: nth root of radicand

        for (i=2; i<=index; i++) { // does root of radical to the power of index via looping root * root
                nthPower = nthRoot * nthRoot;
        }
            
        hold = radicand;
        for (i=1; hold != 0; i++) { // gets how many digits make up the radicand to determin length
            hold /= 10;
            length = i;
        }
            
        isolate = radicand; 
        if (nthPower == radicand) { // if nth power of radicand == original radicand do the ff.

            for (i=0; i<length; i++) {
                digit = isolate % 10; // gets the right most digit of the radicand
                sum += digit; // does digit +  next digit 
                isolate /= 10; // removes the right most digit of the working radicand
            }

            result = sum - index;

            printf("%d root of %d\n", index, radicand);
            printf("= Sum of Digits %d - %d\n",sum, index );
            printf("= %d\n", result);
        }
        
        else { 
            printf("%d is not a perfect root of %d. No trick calculation executed\n", radicand, index);
        }

        do { // asks the question till user enters correct input
            printf("\nDo you want Another Sample? [Y/N]: ");
            scanf(" %c", &loop);

            if (loop != 'Y' && loop != 'N') {
                printf("Invalid Input\n");
            } 

        } while (loop != 'Y' && loop != 'N');

        sum = 0; // reset sum at every loop end 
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
