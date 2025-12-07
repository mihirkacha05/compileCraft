#include<stdio.h>
#include<stdbool.h>
int main()
{
    FILE *fp,*ap;
    fp = fopen("new.txt","r");


    if(fp == NULL){
        printf("file not found");
    }
    bool flag = false;


   char ch = getc(fp);
    printf("%c ",ch);

    while(ch!=EOF){
        if(ch==' '||ch=='\t'||ch=='\n'){
            flag = true;
            ch = getc(fp);
        }
        if(ch>='a'&&ch<='z'){
            ch = ch+32;
            flag=false;
            ch = getc(fp);
        }

    }

    printf("capitalization is done");


    return 0;
}
