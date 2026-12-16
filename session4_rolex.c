#include<stdio.h>

/* Constants: prices that must not change while the program runs */
#define ROLEX_PRICE 2000
#define EGG_PRICE   500
#define PACKING     200

int main(void)
{
    /* Variables: all whole numbers, so int. Each is given a starting value. */
    int rolex = 0;       /* how many rolex the customer orders */
    int eggs = 0;        /* how many extra eggs */
    int takeaway = 0;    /* 1 = yes, 0 = no */

    int rolex_cost = 0;
    int egg_cost = 0;
    int packing = 0;
    int total = 0;

    /* INPUT: prompt first, then read. Note the & in scanf. */
    printf("Number of rolex: ");
    scanf("%d", &rolex);

    printf("Extra eggs: ");
    scanf("%d", &eggs);

    printf("Takeaway (1 = yes, 0 = no): ");
    scanf("%d", &takeaway);

    /* PROCESS: work out each cost, then the total.
       takeaway is 1 or 0, so takeaway * PACKING gives 200 or 0. */
    rolex_cost = rolex * ROLEX_PRICE;
    egg_cost = eggs * EGG_PRICE;
    packing = takeaway * PACKING;
    total = rolex_cost + egg_cost + packing;

    /* OUTPUT: \t is a tab, \n is a new line */
    printf("\nMAMA SARAH'S ROLEX\n");
    printf("------------------\n");
    printf("Rolex x %d:\t%d\n", rolex, rolex_cost);
    printf("Eggs x %d:\t%d\n", eggs, egg_cost);
    printf("Packing:\t%d\n", packing);
    printf("TOTAL:\t\t%d\n", total);

    return 0;
}
