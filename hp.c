//anagram sentences check(lord voldemort)
#include<stdio.h>
#include<string.h>
void sort(char*);
int length(char*);
int compare(char*,char*);
void main(){
    char str1[100],str2[100];
    printf("enter string 1= ");
    gets(str1);
    printf("enter string 2= ");
    gets(str2);
    int a=length(str1);
    int b=length(str2);
    if(a!=b)
    printf("not anagrams");
    else{
        sort(str1);
        sort(str2);
        if(compare(str1,str2)==0)
        printf("anagrams");
        else
        printf("not anagrams");
    }
}





int length(char*s){
    int i,v=0;
    for(i=0;s[i]!='\0';i++){
        if(s[i]==' ');
        else
        v++;
    }
    return v;
}


void sort(char*s){
        int i,j,len=strlen(s);
        for(i=0;i<len-1;i++){
        for(j=i+1;j<len;j++){
            if(s[i]>s[j])
            {
                int t=s[i];
                s[i]=s[j];
                s[j]=t;

            }
        }
        }
}


int compare(char*s1,char*s2){
    int i,j,p,q,flag=0;
    for(i=0;i<strlen(s1);i++){
        if(s1[i]==' ')
        i++;
    }
    for(j=0;j<strlen(s2);j++){
        if(s2[j]==' ')
        j++;
    }
    int ok=length(s1);

    for(p=i,q=j;p<ok;p++,q++){
        if(s1[p]!=s2[q]){
            flag++;
            break;
        }
    }
    if(flag==0)
    return 0;
    else
    return 7;
}
