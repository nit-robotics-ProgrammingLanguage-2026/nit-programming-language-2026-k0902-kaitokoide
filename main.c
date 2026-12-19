#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    double sum = 0.0;

    for (i = 0; i < NUM; i++)
    {
        if (scanf("%d", &data[i]) != 1)
        {
            return 1;
        }

        if (i < NUM - 1)
        {
            scanf(",");
        }

        sum += data[i];
    }

    printf("%.2f\n", sum / NUM);

    return 0;
}