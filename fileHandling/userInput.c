// #include<stdio.h>
// int main(){
//     FILE *fp;
//     char content[500];

//     printf("Eneter the contents:\n");
//     fgets(content, 500, stdin);
    
//     fp = fopen("sample.txt", "w");

//     fprintf(fp, "%s", content);

//     printf("content Added");

//     fclose(fp);
     
//     return 0;
// }
////////////////////////////////////////////////////////////////
#include<stdio.h>
int main(){
    FILE *fp;

    fp = fopen("data.txt", "r");
    if(fp ==  NULL){
        printf("I can't help you with that..!");
    }
    fclose(fp);
    return 0;
}