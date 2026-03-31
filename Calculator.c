#include<stdio.h>
#include<math.h>

double division(double,double);
double modulus(int, int);
void printMenu();
int main()
{
    int choice;
    double num1, num2, result;
    while (1)
    {
        printMenu();
        scanf("%d", &choice);
        if(choice == 7){
            break;
        }

        if (choice < 1 || choice > 7)
        {
            fprintf(stderr, "\nInvalid choice. Please try again.\n");
            continue;
        }
        printf("\nPlese Enter the First Number: ");
        scanf("%lf", &num1);
        printf("\nPlese Enter the Second Number:");
        scanf("%lf", &num2);

        switch (choice)
        {
        case 1:
            result = num1 + num2;
            break;
        case 2:
            result = num1 - num2;
            break;
        case 3:
            result = num1 * num2;
            break;
        case 4:
            result = division(num1, num2);
            break;
        case 5:
            result = modulus(num1, num2);;
            break;
        case 6:
            result = pow(num1, num2);
            break;
        }
        if (!isnan(result))
        {
            printf("\nResult of the operation is: %.2lf\n", result);
        }
    };
    
    return 0;
}
double division(double a, double b){
    if (b == 0)
    {
        fprintf(stderr, "Error: Division by zero is not allowed.\n");
        return NAN;
    }
    else
    {
        return a / b;
    }
}
double modulus (int a, int b){
    if (b == 0)
    {
        fprintf(stderr, "Error: Modulus by zero is not allowed.\n");
        return NAN;
    }
    else
    {
        return a % b;
    }
}
void printMenu(){
    printf("\n\n---------------------------------\n");
    printf("\nWelcome to the simple calculator!\n");
    printf("\nChoose one of the following options:");
    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");
    printf("\n5. Modulus");
    printf("\n6. Power");
    printf("\n7. Exit");
    printf("\nEnter your choice: ");
}
    
