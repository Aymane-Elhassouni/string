#include <stdio.h>
#include <string.h>

int main(){
    char str[50];

    printf("enter the string: ");
    fgets(str,sizeof(str),stdin);

    printf("%s",str);
}