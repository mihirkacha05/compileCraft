#include<stdio.h>
int main(int argc, char const *argv[])
{
    FILE *fp,*ap;
    fp = fopen("new.txt","r");

    ap = fopen("append.txt","a");

    if(fp==NULL){
        printf("file not found");
    }
    char ch =getc(fp);

    while (ch!=EOF)
    {
         ch = getc(fp);
        putc(ch,ap);
    }
    printf("file appended");


    return 0;
}
