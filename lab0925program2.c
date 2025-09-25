#include<stdio.h>
#include<string.h>
int main()
{
    char a [200];
    int i ,alphabets=0,digits=0,specialchr=0;
    printf("enter a sentence");
    fgets(a,200,stdin);
    for(i=0;a[i]!='\0';i++)
 {
        if ((a[i] >= 'A' && a[i] <= 'Z') || (a[i] >= 'a' && a[i] <= 'z')) {
            alphabets++;   
        }
        else if (a[i] >= '0' && a[i] <= '9') {
            digits++;      
        }
        else if (a[i] != ' ' && a[i] != '\n') {
            specialchr++;    
        }
    }

    printf("Total Alphabets: %d\n", alphabets);
    printf("Total Digits: %d\n", digits);
    printf("Total Special characters: %d\n", specialchr);

    return 0;
}
        