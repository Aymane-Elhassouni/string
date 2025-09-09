int tableau[10];
int n;
for(int i=0;i<10;i++){
    printf("enter lesnombres de tableau:");
    scanf("%d",&tableau[i]);
}
printf("enter un nombre: ");
scanf("%d",&n);
for(int i=0;i<10;i++){
    if(tableau[i] == n){
    printf("bravo!");
    break;
    }
}