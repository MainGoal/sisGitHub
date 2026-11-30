#include<cstdio>
void awa();
void greeting()
{
    char name[100] = {}, input = ' ';
    int index = 0;
    printf("Please input your name...> ");
    while(scanf("%c", &input) != EOF)
    {
        if(input == '\n') break;
        name[index] = input;
        index += 1;
    }

    printf("Welcome, ");
    for(int i = 0; i <= index; i++)
    {
        printf("%c", name[i]);
    }
    printf("! How's the going?\n");
}

int main()
{
    printf("Hello, world!\n");
    greeting();
    return 0;
}
