// /*Secret Crush File*/

// #include<stdio.h>
// int main(){
//     FILE *fp;
//     char crushName[100];

//     printf("Enter your secret crush: ");
//     fgets(crushName, 100, stdin);

//     fp = fopen("crush,txt", "w");
//     fprintf(fp, "%s", crushName);
//     fclose(fp);

//     printf("\nyour crush is: %s\n", crushName);

//     return 0;
// }
///////////////////////////////////////////////////////////////////////

// /* Attendance  Reality Checking */

// #include<stdio.h>
// int main(){
//     FILE *fp;
//     int attendance;

//     printf("Eenter attendance:");
//     scanf("%d", &attendance);

//     fp = fopen("attendance.txt", "w");
//     fscanf(fp, "%d", &attendance);

//     fclose(fp);

//     fp = fopen("attendance.txt", "r");
//     fscanf(fp, "%d", &attendance);

//     fclose(fp);

//     printf("\n Attendance is = %d %%\n", attendance);
//     if(attendance >= 75)
//         printf("Don't pay Fine..");
//     else
//        printf("You have to pay the Fine.."); 
//      return 0;

// }