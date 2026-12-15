#include <stdio.h>
#include <string.h>

int main()
{
    char id[51] = {0};
    scanf("%50s",id);
    for(int i=0;i<50;i++)
    {
        if(id[i]=='\0')
        {
            printf("?\?!");
            return 0;
        }
        else
        {
            printf("%c",id[i]);
        }
    }
    printf("?\?!");
    return 0;
}