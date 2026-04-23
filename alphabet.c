#include <stdio.h>
void main() {
    char ch;
    printf("Enter the character \n");
    scanf("%ch",&ch);
    int res=(ch>='A')&&(ch<='Z')||(ch>='a')&&(ch<='z');
    printf("%c is a alphabet i.e is:%d",ch,res);
}