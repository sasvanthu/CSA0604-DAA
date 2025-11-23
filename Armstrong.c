#include <stdio.h>
#include <math.h>
int main() {
    int num, temp, sum = 0, digits = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    while (temp) { digits++; temp /= 10; }
    temp = num;
    while (temp) {
        sum += pow(temp % 10, digits);
        temp /= 10;
    }
    if (sum == num) printf("Armstrong");
    else printf("Not Armstrong");
    return 0;
}
