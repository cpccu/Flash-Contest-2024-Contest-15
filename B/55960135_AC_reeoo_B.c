#include<stdio.h>
#include<string.h>

int main(){
    char letter[10];
    fgets(letter,10,stdin);
    printf("%c" , letter[6]);
    return 0;
}