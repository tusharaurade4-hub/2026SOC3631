#include <stdio.h>
union data
{
    int num;
    char str[20];
};
int main()
{
    union data d;
    printf("Enter an integer: ");
    scanf("%d", &d.num);
    printf("Integer = %d\n", d.num);
    printf("Enter a string: ");
    scanf("%19s", d.str);
    printf("String = %s\n", d.str);
    printf("Size of union = %lu bytes", sizeof(d));
    return 0;
}