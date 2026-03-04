#include<stdio.h>
int main(){
int a[10],i,j,temp;
printf("Enter the arrays number\n");
for(i=0;i<10;i++){
    scanf("%d",&a[i]);
}
for(j=0;j<9;j++){
    for(i=0;i<9-j;i++){
        if(a[i]>a[i+1]){
            temp=a[i];
            a[i]=a[i+1];
            a[i+1]=temp;
        }
    }
}
printf("sorted arrays");
for(i=0;i<10;i++){
    printf(" %d  ",a[i]);
}
return 0;
}