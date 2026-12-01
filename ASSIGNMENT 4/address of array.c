#include <stdio.h>
#include <stdlib.h>

void updatevalue1(int b)
void updatevalue2(int *c)
int main()
{
int x = 10;
int *ptr = &x;

    printf("%d\n",x);
    printf("%d\n",*ptr);
    printf("%p\n",ptr);
    printf("%p\n",&x);

int a = 20;
int c = 20;
updatevalue1(&a);
printf("a = %d\n", a);

updatevalue2(&c);
printf("c = %d\n", c);

return 0;
}

{
    b = 50;
}

{
    *c = 50;
}


