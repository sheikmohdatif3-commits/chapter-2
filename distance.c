// finding velocity and diplacement 
#include <stdio.h>

// main execution begin here
int main(void)
{
    int u, v, s, a, t;

    {
        printf("%s", "enter intial velocity acceleration and time: ");
        scanf("%d %d %d", &u, &a, &t);
    }

    {
        v = u + a * t;
        printf("final velocity = %d\n", v);
    }

    {
        s = u * t + (a * t * t) / 2;
        printf("displacement = %d\n", s);
    }
} // main execution stop here 