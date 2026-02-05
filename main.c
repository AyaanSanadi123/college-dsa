#include <stdio.h>
int add(int a,int b){
    return a+b;
}
int main()
{
    int a = 5,b=10;
    int result = add(a,b);
    int c = 5,d=11;
    int result1 = add(c,d);
    printf("%d,%d",result,result1);
    return 0;
}