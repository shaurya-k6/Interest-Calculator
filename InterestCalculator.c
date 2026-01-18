#include <stdio.h>
#include <math.h>

void SimpleInterest();
void CompoundInterest();
void InterestCalc();

int main()
{
    
    SimpleInterest();
    CompoundInterest();
    // InterestCalc();
    return 0;
}

//calculates simple interest based on values given by the user
void SimpleInterest(){
    printf("Simple Interest Calculator\n");

    double principal = 0.0;
    double interest = 0.0; 
    double time = 0.0;
    
    printf("Enter the principal: ");
    scanf("%lf", &principal);
    
    printf("Enter the interest rate (in percent): ");
    scanf("%lf", &interest);
    
    printf("Enter the time (in years): ");
    scanf("%lf", &time);
    
    printf("Simple interest: %.2f\n", (principal*interest*time)/100);
}

//calculates compound interest based on values given by the user
void CompoundInterest(){
    printf("Annual Compound Interest Calculator\n");
    
    double principal = 0.0;
    double interest = 0.0; 
    double time = 0.0;
    
    printf("Enter the principal: ");
    scanf("%lf", &principal);
    
    printf("Enter the interest rate (in percent): ");
    scanf("%lf", &interest);
    
    printf("Enter the time (in years): ");
    scanf("%lf", &time);
    
    double compound = pow(((interest)/100 + 1), time);
    
    printf("Compound interest: %.2f\n", compound*principal);
 
}

// void InterestCalc(){
//     double principal = 0.0;
//     double interest = 0.0; 
//     double time = 0.0;
//     char next = '\0';
    
//     printf("Enter the principal: ");
//     scanf("%lf", &principal);
    
//     printf("Enter the interest rate (in percent): ");
//     scanf("%lf", &interest);
    
//     printf("Enter the time (in years): ");
//     scanf("%lf", &time);
    
//     do{
//         printf("type s for a simple interest calculator, c for a compound interest calculator, and any character to quit: ");
//         scanf("%s \n", &next);
        
//         if(next == 's'){
//             printf("simple interest: %.2f", (principal*interest*time)/100);
//         } else if (next == 'c'){
//             double compound = pow(((interest)/100 + 1), time);
//             printf("compound interest: %.2f", compound*principal);    
//         } else {
//             break;
//         }
        
//     } while (next != 'c' || next != 's');
// }