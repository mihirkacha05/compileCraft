#include<stdio.h>
int main(int argc, char const *argv[])
{
    FILE *fp;
    fp = fopen("new.txt","r");
    if(fp==NULL){
        printf("file not found");
    }

    char ch = getc(fp);
    printf("%c ",ch);

    int cc=0,tc=0,sc=0,nlc=1;

    while (ch!=EOF)
    {
        cc++;
        if(ch==' '){
            sc++;
        }else if(ch=='\t'){
            tc++;
        }
        else if(ch=='\n'){
            nlc++;
        }
        ch = getc(fp);
    }
    
    printf("%d %d %d %d",cc,sc,tc,nlc);

    return 0;
}
