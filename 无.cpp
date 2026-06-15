#include<stdio.h>
int main()
{
    int lower,upper;
    double celsius,fahr;
    scanf("%d %d", &lower, &upper);
    if(lower<=upper){
        for(int i = lower;i<=upper;i++){
            fahr = i;
            celsius = 5*(fahr-32)*1.0/9;
            printf("%4d %6.1lf\n", fahr, celsius);
            return 0;
        }
    }
    else{
        printf("Invalid.");
    }
    return 0;
}

