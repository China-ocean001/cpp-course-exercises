#include<stdio.h>
int main()
{
    int m,n,i,k,j,mark=0,flag=0;
    int a[1000];
    scanf("%d %d",&m,&n);
    for(£»m<=n;m++){
        for(i=1,j=0;i<m;i++){
            if(m%i==0){
                a[j]=i;
                j++;
            }
        }
        mark=0;
        for(k=0;k<j;k++){
            mark+=a[k];
        }
        if(m==mark){
            flag=1;
            printf("%d =",m);
            for(k=0;k<j;k++){
                printf(" %d",a[k]);
                if(k<j-1){
                    printf(" +");
                }
            }
            printf("\n");
        }
    }
    if(flag==0){
        printf("None");
    }
    return 0;
}

