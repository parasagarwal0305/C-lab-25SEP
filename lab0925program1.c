#include<stdio.h>
#include<string.h>
 
int main()
{
    char a [200];
    int i,words=0;
    printf(" enter a sentence\n");
    fgets(a,200,stdin);
    for(i=0;a[i]!='\0';i++)
    {
        if(a[i]==' ')
        {
            words++;
        }

    }
    if(strlen(a) > 0)
    {
        words++;
    }
    printf("total number of words are %d",words);
}