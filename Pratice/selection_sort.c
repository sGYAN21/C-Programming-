#include<stdio.h>
int main(){
int a[10],i,j,min,loc,temp;
printf("Enter array elements");
for(i=0;i<10;i++){
    scanf("%d",&a[i]);
}
for(i=0;i<9;i++){
    min=a[i];
    loc =i;
    for(j=i+1;j<10;j++){
        if(a[j]<min){
            min=a[j];
            loc=j;
        }
    }
    temp=a[i];
    a[i]=a[loc];
    a[loc]=temp;
}
printf("Sorted array");
for(i=0;i<10;i++){
    printf("%d",a[i]);
}

return 0;
}