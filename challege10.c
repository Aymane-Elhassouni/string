#include <stdio.h>

int main (){
    char str1[20],str2[20];
    int i,j,index=0;

    printf("enter first string: ");
    scanf(" %[^\n]",str1);

    printf("enter second string: ");
    scanf(" %[^\n]",str2);
    
    for(i=0;str1[i] != '\0';i++){
        for(j=i-1;str2[j] != '\0';j--){
            if(str1[i] == str2[j])
            index ++;
        }
    }
    for(j=0;str2[j] != '\0';j++){}
    if(index == )
    printf("la sous-chaine est trouvee");
    return 0;
}