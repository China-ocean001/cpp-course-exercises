#include <stdio.h>
#define MAXS 30

char *search(char *s, char *t);
void ReadString( char s[] ); /* 裁判提供，细节不表 */

int main()
{
    char s[MAXS], t[MAXS], *pos;
    
    ReadString(s);
    ReadString(t);
    pos = search(s, t);
    if ( pos != NULL )
        printf("%d\n", pos - s);
    else
        printf("-1\n");

    return 0;
}
char *search( char *s, char *t ){
    char *a,*b;
    int f;
    for(;*s!='\0';s++)
    {
        if(*s==*t)
        {
            b=t;
            f=1;
            a=s;
            for(;*a!='\0'&&*b!='\0';a++,b++)
            {
                if(*a!=*b)
                {
                    f=0;
                    break;
                }
            }
            if(*b=='\0')
                return s;
        }
    }
    return NULL;
}
