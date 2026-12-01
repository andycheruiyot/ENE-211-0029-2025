#include <stdio.h>
#include <stdlib.h>

int main()
{

#define MAX 100

{
    int arr[MAX];
    int n, i, sum;

    printf("Input the number of elements to be stored in the array :");
    scanf("%d", &n);

    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; ++i) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    sum = 0;
    for (i = 0; i < n; ++i)
        sum = sum + arr[i];

    printf("Sum of all elements stored in the array is : %d\n", sum);
    return 0;
}



    return 0;
}
