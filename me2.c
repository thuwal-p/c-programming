#include<stdio.h>
int main(){
    int i,j,r,c;
    printf("enter row size= ");
    scanf("%d",&r);
    printf("enter column size= ");
    scanf("%d",&c);
    int a[r][c];
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("enter element= ");
            scanf("%d",&a[i][j]);
        }
    }
    int max=a[0][c-1];//imp
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            if(i+j==c-1)
            {
                if(max<a[i][j])
                max=a[i][j];
            }
        }
    }
    printf("maximum element of secondary principal diagonal is %d",max);
}

    