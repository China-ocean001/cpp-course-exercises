#include<stdio.h>
#include<math.h>
int main()
{
    int a;
    scanf("%d", &a);
    switch (a / 10)
    {
        case 10:
        case 9:
            printf("A");
            break;
        case 8:
            printf("B");
            break;
        case 7:
            printf("C");
            break;
        case 6:
            printf("D");
            break;
        case 5:
        case 4:
        case 3:
        case 2:
        case 1:
        case 0:
            printf("E");
            break;
        default:
            // 处理其他情况
            break;
    }
    return 0;
}

