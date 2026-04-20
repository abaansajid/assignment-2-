#include <stdio.h>
#include <math.h>
int main(){
    int num, first, last, digits = 0, temp, swapped, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    last = num % 10;

    while(temp >= 10){
        temp = temp / 10;
        digits++;
    }

    first = temp;
    power = pow(10, digits);

    swapped = last * power + (num % power) - last + first;

    printf("Number after swapping = %d", swapped);
    return 0;
}