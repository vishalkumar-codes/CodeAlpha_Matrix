#include <stdio.h>
#include <math.h>

int main()
{
    int choice;
    float a, b;

    do
    {

        printf("===== BASIC CALCULATOR=====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4.Division\n");
        printf("5. Square Root\n");
        printf("6. Exit\n");

        printf("Enter your choice:");
        scanf("%d", &choice);

        switch(choice)
        {
           case 1:
               printf("Enter two number: ");
               scanf("%f %f", &a, &b);
               printf("Result =%.2f\n", a + b);

               break;
           case 2:
               printf(" Enter two number: ");
               scanf("%f %f", &a, &b);
               printf("Result =%.2f\n", a - b);

               break;

           case 3:
               printf("Enter two number: ");
               scanf("%f %f", &a, &b);
               printf("Result =%.2f\n", a * b);

               break;

           case 4:
               printf("Enter two number: ");
               scanf("%f %f", &a, &b);

               if(b != 0)
                   printf("Result =%.2f\n", a / b);
               else
                  printf("Cannot divide by zero\n");

                 break;

           case 5:
               printf("Enter a number: ");
               scanf("%f", &a);

                if(a >= 0)
                    printf("Square Root = %.2f\n", sqrt(a));
                else
                    printf("Invalid number\n");

                  break;

           case 6:
               printf("Thank you!\n");

                   break;

           default:
               printf("Invalid choice!\n");
        }

    } while(choice != 6);

    return 0;

}






