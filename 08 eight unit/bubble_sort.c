#include<stdio.h>
int main(){
int a[10],i,j,temp;
printf("enter the arrays\n");
for(int i=0;i<10;i++){
    scanf("%d",&a[i]);
}
    for(j=0;j<9;j++){
        for( i=0;j<9-j;i++){
            if(a[i]>a[i+1]){
                temp=a[i];
                a[i]=a[i+1];
                a[i+1]=temp;
            }
        }

}
printf("Sorted array\n");
for(i=0;i<10;i++){
    printf("%d\n",a[i]);
}
return 0;
}