#include <stdio.h>

int main(){

    int num1 = 1;
    int num2 = 10;
    int num3 = -100;

    printf("-----------NORMAL-----------\n");
    printf("%d\n", num1);
    printf("%d\n", num2);
    printf("%d\n", num3);

    printf("-----------SPACES TO THE LEFT-----------\n");
    printf("%3d\n", num1);
    printf("%3d\n", num2);
    printf("%3d\n", num3);

    printf("-----------SPACES TO THE RIGHT-----------\n");
    printf("%-4d\n", num1);
    printf("%-4d\n", num2);
    printf("%-4d\n", num3);

    printf("-----------LEADING ZEROS-----------\n");
    printf("%04d\n", num1);
    printf("%04d\n", num2);
    printf("%04d\n", num3);

    printf("-----------+ SIGN IF POSITIVE NUMBER-----------\n");
    printf("%+d\n", num1);
    printf("%+d\n", num2);
    printf("%+d\n", num3);

    double price1 = 3.25;
    double price2 = 15.11;
    double price3 = -6.04;

    printf("-------------NORMAL-----------\n");
    printf("%lf\n", price1);
    printf("%lf\n", price2);
    printf("%lf\n", price3);

    printf("------------PRECISION-----------\n");
    printf("%.2lf\n", price1);
    printf("%.2lf\n", price2);
    printf("%.2lf\n", price3);

    printf("------------COMBINATION EXAMPLE-----------\n");
    printf("%+09.2lf\n", price1);
    printf("%+09.2lf\n", price2);
    printf("%+09.2lf\n", price3);

    return 0;
}