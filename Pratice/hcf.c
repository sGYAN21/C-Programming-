#include<stdio.h>
int hcf(int x,int y){
    int r;
    if(x==0){
    return (y);
    }
    else{
        return(hcf(y%x,x));
    }
}
int main(){
int h,a,b;
printf("Enter two number\n");
scanf("%d%d",&a,&b);
h=hcf(a,b);
printf("%d",h);

return 0;
}