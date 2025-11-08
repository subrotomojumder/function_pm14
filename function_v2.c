#include<stdio.h>

int sum(int num1,int num2){
    // printf("%d %d", num2, num1);
    int ans = num1 + num2;
    return ans;
}
int sub(int num1,int num2);

int main(){
    int val1 = sum(10, 20);
    int val2 = sub(50, 20);
    printf("%d %d", val1, val2);
    return 0;
}

int sub(int num1,int num2){
    // printf("%d %d", num2, num1);
    int ans = num1 - num2;
    return ans;
}