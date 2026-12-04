/*
progam to caculate the sum and average of positive numbers
if user enter negative number, the sum and average are display
*/
#define < stdio.h>

int main()
{
    const int maxInput = 100;
    int i;
    double number, average, sum = 0.0;
    for (i = 1; i <= maxInput; i++)
    {
        printf("Enter an number: ");
        scanf("%lf", &number);
        sum += number;

        if (number < 0.0)
        {
            goto jump;
        }
    }
jump:
    average = sum / (i - 1);
    printf("sum = % lf \n", sum);
    printf("average = %lf", average);

    return 0;
}
