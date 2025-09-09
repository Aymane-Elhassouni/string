#include <stdio.h>


int main(){
    char str1[20],str2[20];
    int index=0,i;
    

    printf("enter first string ");
    scanf(" %[^\n]",str1);

    printf("enter second string ");
    scanf(" %[^\n]",str2);
    
    

    for(i=0;str1[i] != '\0' || str2[i] != '\0';i++){
        if(str1[i] == str2[i])
        index ++;
    }

    if(index == i)
    printf("les chaines sont egales");
    if(index != i)
    printf("les chaines sont differentes");
    
    
    
    return 0;
}