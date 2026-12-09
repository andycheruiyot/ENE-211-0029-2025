#include <stdio.h>
#include <stdlib.h>
#include <stdio.h>

#define N 3

struct book {
    char title[100];
    char author[100];
    float price;
};

void display(struct book b) {
    printf("  Title : %s\n", b.title);
    printf("  Author: %s\n", b.author);
    printf("  Price : %.2f\n", b.price);
}

int main(void) {
    struct book books[N];
    int i, max = 0, min = 0;

    /* Input details for the three books */
    for (i = 0; i < N; i++) {
        printf("Enter details for book %d\n", i + 1);
        printf("  Title : ");
        scanf(" %99[^\n]", books[i].title);
        printf("  Author: ");
        scanf(" %99[^\n]", books[i].author);
        printf("  Price : ");
        scanf("%f", &books[i].price);
    }

    /* Find the indices of the most and least expensive books */
    for (i = 1; i < N; i++) {
        if (books[i].price > books[max].price)
            max = i;
        if (books[i].price < books[min].price)
            min = i;
    }

    printf("\nMost expensive book:\n");
    display(books[max]);

    printf("\nLeast expensive book:\n");
    display(books[min]);

    return 0;
}
