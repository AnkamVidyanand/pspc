#include <stdio.h>

int main()
{
    FILE *fp;
    int ch;

    fp = fopen("data.txt", "w");
    printf("Enter text:\n");
    while ((ch = getchar()) != '\n')
        fputc(ch, fp);
    fclose(fp);

    fp = fopen("data.txt", "r");
    while ((ch = fgetc(fp)) != EOF)
        printf("%c", ch);
    printf("\n");
    fclose(fp);

    return 0;
}
