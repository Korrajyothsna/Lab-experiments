#include<stdio.h>
#include<string.h>
int main()
{
    FILE *fp;
    char text[100];
    printf("Enter text: ");
    scanf(" %[^\n]", text);
    // Open file in binary write mode
    fp = fopen("data.dat", "wb");
    fwrite(text, sizeof(char), strlen(text)+1, fp);
    fclose(fp);
    // Open file in binary read mode
    fp = fopen("data.dat", "rb");
    fread(text, sizeof(char), sizeof(text), fp);
    printf("\nFile Contents:\n");
    printf("%s", text);
    fclose(fp);
    return 0;
}
