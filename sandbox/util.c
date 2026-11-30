#include <math.h>
#include <stdio.h>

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


/*  Function full_division_trick(), 
    same as Division Trick in tutorial.c but: will not loop for user input and returns result

    Pre-condition:
        - dividend and divisor must be positive integer
        - divisor can only be a 1-digit integer
   
    @return int result of Trick
*/
int full_division_trick(int dividend, int divisor) 
{
   int holder;
    int i; //loop count    
    int digit; // indevidual digits of the dividend
    int length; // how many digits there are in the dividend  
    int quotient, remainder;
    int result;
    int isolator; // removes the left most digit   
    
    remainder = 0;
    result = 0;
 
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

    return result;
}
/*
    Function full_root_trick().
    same as Root Trick in tutorial.c but: will not loop for user input and returns result


    Pre-condition:
        - Index and radicand must be a unsigned integer
        - radicand must at least be a 2 digit unsigned integer
        - index must be a unsigned integer from 1 - 9 

    @return int result of Trick
*/
int full_root_trick(int radicand, int index)
{
    int i, sum, digit, result, hold, isolate;
    int nthRoot, nthPower; // for check conditions
    int length; // looping and program action conditions
    float nth; // 1/n power for radical operation
    
    //initialize values
    sum = 0;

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
    return result;
}

/*  Function result_only_division_trick(), 
    same as Division Trick in tutorial.c but: will not loop for user input and returns result

    Pre-condition:
        - dividend and divisor must be positive integer
        - divisor can only be a 1-digit integer
   
    @return int result of Trick
*/
int result_only_division_trick(int dividend, int divisor) 
{
   int holder;
    int i; //loop count    
    int digit; // indevidual digits of the dividend
    int length; // how many digits there are in the dividend  
    int quotient, remainder;
    int result;
    int isolator; // removes the left most digit   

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

        isolator = pow(10, length-i); 
        dividend %= isolator; // removes the left most digit of the working number
        result = result * 10 + quotient; // puts the quotients of each loop to the left of each other
    }

    return result;
}
/*
    Function result_onlyroot_trick().
    same as Root Trick in tutorial.c but: will not loop for user input and returns result


    Pre-condition:
        - Index and radicand must be a unsigned integer
        - radicand must at least be a 2 digit unsigned integer
        - index must be a unsigned integer from 1 - 9 

    @return int result of Trick
*/
int result_only_root_trick(int radicand, int index)
{
    int i, sum, digit, result, hold, isolate;
    int nthRoot, nthPower; // for check conditions
    int length; // looping and program action conditions
    float nth; // 1/n power for radical operation
    
    //initialize values
    sum = 0;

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
    }

    return result;
}
