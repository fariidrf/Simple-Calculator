#include<stdlib.h>
#include<stdio.h>

int main() {

    int menu;

    do {

    float firstNum,secondNum ;

    printf("Enter the 2 number \n") ;

    scanf("%f %f", &firstNum, &secondNum) ;

    printf("Menu\n") ;
    printf("1.Add\n") ;
    printf("2.Subtract\n") ;
    printf("3.Divide\n") ;
    printf("4.Multiply\n") ;
    printf("5.Exit\n") ;

    printf("Enter Your Menu :\n") ;
    scanf("%d", &menu) ;

    printf("Menu : %d\n",menu) ;


    switch (menu)
    {
    case 1:
        printf("%f + %f = %f\n", firstNum, secondNum, firstNum + secondNum) ;
        break;
    case 2:
        printf("%f - %f = %f\n", firstNum, secondNum, firstNum - secondNum) ;
        break;
    case 3:
        printf("%.2f / %.2f = %.2f\n", firstNum, secondNum, firstNum / secondNum) ;
        break;
    case 4:
        printf("%f x %f = %f\n", firstNum, secondNum, firstNum * secondNum) ;
        break;
    case 5:
        printf("Exiting......") ;
        break;
    default:
        printf("Please Just Input Number 1 - 5\n") ;
        break;
}

    }while(menu != 5) ;




    return 0;
}
