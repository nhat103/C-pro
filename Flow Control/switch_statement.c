// program create simple caculator

int main()
{
    char operation;
    double number_1, number_2;

    printf("Enter an operator (+, -, *, /): ");
    scanf("%c", &operation);
    printf("Enter number one ");
    scanf("%lf ", &number_1);
    printf("Enter number two ");
    scanf("%lf", &number_2);

    switch(operation)
    {
    case '+':
        printf("sum two number %lf ",number_1 + number_2);
        break;
    case '-':
        printf("number1 - number2: %lf",number_1 - number_2);
        break;
    case '*':
        printf("number1*number2: %lf", number_1*number_2);
        break;
    case '/':
        printf("number1/number2: %lf",number_1/number_2);
        break;
    default:
        printf("operation error !");
    }
    return 0;
}
/*
Note:
 "%d" - right
 "%d " - wrong
*/
