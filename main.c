#include <stdio.h>
#include <stdlib.h>

int main()
{
    int unit,rate;
    printf("Enter the units: ");
    scanf("%d",&unit);

    if(unit<=1000)
        rate=5;
    else if(unit>1000 && unit<=2000)
        rate=6;
    else if(unit>2000)
        rate=7;

    float total=rate*unit;
    if(total>=6000){
            int discount=total*(7.5/100);
        total-=discount;
        }

    printf("The total bill is: %f",total);
    return 0;
}
