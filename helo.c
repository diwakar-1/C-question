#include <stdio.h>
int main(){
    float a;
    printf("Enter Radius of Circle: ");
    scanf("%f",&a);

    float sum = 3.14*a*a;
    printf("The Area of Circle is %f",sum);
    return 0;
}