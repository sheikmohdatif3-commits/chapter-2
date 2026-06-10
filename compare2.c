// compare two number
#include   <stdio.h> // header files
// program main execution begins here
int main (void)
{
    int a , b;
    printf("%s" , "enter two numbers");
    scanf("%d %d",&a , &b);
{
    if(a > b)
    {
        printf("%d is greater than %d", a , b);
    }
    if (a < b)
    {
        printf("%d is lesser than %d", a , b);
    }
    if (a == b)
    {
        printf("%d is equal to %d", a ,b);
    }

}
}