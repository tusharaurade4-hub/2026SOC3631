#include <stdio.h>
struct laptop
{
    char brand[50];
    int ram;
    float price;
};
int main()
{
    struct laptop l[10];
    int n, i;
    printf("Enter number of laptops: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of laptop %d\n", i+1);
        printf("Enter brand name: ");
        scanf("%s", l[i].brand);
        printf("Enter RAM size: ");
        scanf("%d", &l[i].ram);
        printf("Enter price: ");
        scanf("%f", &l[i].price);
    }
    printf("\nLaptop Details:\n");
    for(i = 0; i < n; i++)
    {
        printf("\nBrand: %s", l[i].brand);
        printf("\nRAM: %d GB", l[i].ram);
        printf("\nPrice: %.2f\n", l[i].price);
    }
    return 0;
}