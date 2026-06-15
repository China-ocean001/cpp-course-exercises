#include<stdio.h>
#include<windows.h>
int main(){
    int num[100] = {0};
    int i;
    while(1){
        for(i=0;i<100;i++){
            if(num[i]>10){
                printf("%s", num[i]%2?"Íòê¿Ó­":"·ê¿¼±Ø¹ý£¡£¡£¡"); 
            }
            else printf("         ");
            if(num[i]--<0)
                num[i]=rand()%20;
        }
        system("color D");
    }
    printf("\n");
}

