#include<stdio.h>
struct length
{
    int feet;
    int inch;
};

int main(){
    struct length l1;
    struct length l2;
    printf("enter height 1= ");
    scanf("%d %d",&l1.feet,&l1.inch);
    printf("enter height 2= ");
    scanf("%d %d",&l2.feet,&l2.inch);
    int x=l1.feet+l2.feet;
    int y=l1.inch+l2.inch;
    if(y>=12)
    {
        x=x+y/12;
        if(l1.inch>l2.inch)
            y=l1.inch%l2.inch;
        else
            y=l2.inch%l1.inch;
    }
    printf("sum of height= %d feet %d inches",x,y);

}