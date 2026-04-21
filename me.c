//replace first vowel of string with last vowel
#include<stdio.h>
#include<string.h>
int main(){
    int i,j;
    char str[50];
    printf("enter a string= ");
    gets(str);
    int len=strlen(str);
    for(i=0;i<len;i++)
    {
        if(str[i]=='a'||str[i]=='e'||str[i]=='o'||str[i]=='u'||str[i]=='i')
        break;
    }
    for(j=len-1;j>0;j--)
    {
        if(str[j]=='a'||str[j]=='e'||str[j]=='o'||str[j]=='u'||str[j]=='i')
        {
            int t=str[i];
            str[i]=str[j];
            str[j]=t;
            break;
        }
    }
    puts(str);
}