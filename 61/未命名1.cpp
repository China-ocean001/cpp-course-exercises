#include <stdio.h>
#include <stdlib.h>
int main()
{
    FILE *in ,*out;
    int a,b;
    if((in = fopen("in.txt","r"))==NULL)
    {
        exit (-1);
    }
    if((out = fopen("out.txt","w") ==NULL)
    {
        exit (-1);
    }
    fscanf(in,"%d %d",&a,&b);
    fprintf(out,"%d\n",a+b);
    fclose(in);
    fclose(out);
    return 0;
    
}

