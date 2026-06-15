#include <stdio.h>
int main() 
{
	int n,max,i=0,mark;//n为数据个数 mark是成绩。
    //scanf("%d",&n);
    scanf("%d",&mark);//输入第一个成绩
    max=mark;
    while(mark>=0)
    {
        if(max<mark)
            max=mark;
        scanf("%d",&mark);//输入下一个成绩
    }
    printf("%d\n",max);	
	return 0;
}


