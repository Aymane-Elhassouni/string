#include <stdio.h>
#include <string.h>


int main(){
    char str1[20],str2[20],str[20];

    printf("enter first string ");
    scanf("%[^\n]%*c",str1);

    printf("enter second string ");
    scanf("%[^\n]%*c",str2);


    strcat(str1,str2);
    
    
    printf("resultat est: %s",str1);
    return 0;
}