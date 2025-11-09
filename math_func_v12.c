#include<stdio.h>
#include <math.h>
int main()
{
    // ceil for maximum integer num
    int ceilVal = ceil(6.9); 
    printf("%d\n", ceilVal);

    // floor for minimum integer num
    int floorVal = floor(6.9); 
    printf("%d\n", floorVal);

    // round for nearest minimum or maximum integer num
    int roundVal = round(6.4); 
    printf("%d\n", roundVal);

    // sqrt for root value
    double sqrtVal = sqrt(40); 
    printf("%lf\n", sqrtVal);

    // pow for calculation of power
    int powVal = pow(4, 3); 
    printf("%d\n", powVal);

    // abs for absolute number
    int absVal = abs(-10); 
    printf("%d\n", absVal);



    return 0;
}