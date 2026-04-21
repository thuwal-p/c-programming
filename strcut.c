#include<stdio.h>
struct student
{
    char name[20];
    char course[30];
    int rn;
    int year;
    float paid_amt;
    float due_fee;
};
void main(){
    int n,i,j;
    printf("enter number of students= ");
    scanf("%d",&n);
    struct student pbl[n];
    for(i=0;i<n;i++){
        scanf("%s\n%s\n%d\n%d\n%f\n%f", &pbl[i].name, &pbl[i].course,&pbl[i].rn,&pbl[i].year,&pbl[i].paid_amt,&pbl[i].due_fee);
    }

    for(i=0;i<n;i++){
        printf("%s, %s, %d, %d, %f, %f", pbl[i].name, pbl[i].course,pbl[i].rn,pbl[i].year,pbl[i].paid_amt,pbl[i].due_fee);
    }
    
}
