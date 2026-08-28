// #include<stdio.h>
// #include<string.h>

// struct student{
//     int usn;
//     char name[30];
//     float cgpa;
// };

// int main(){
//     struct student s1 = {1, "John", 9.99};
//     struct student s2 = {2, "Bob", 8.02};
//     struct student s3 = {3, "Rani", 7.77};
//     struct student s4 = {4, "Raj", 9.91};
//     struct student s5 = {5, "swathi", 8.22};
//     struct student s6 = {6, "spoorthi", 7.39};
//     struct student s7 = {7, "shital", 8.72};
//     struct student s8 = {8, "chaitra", 9.66};
//     struct student s9 = {9, "kalyani", 6.40};
//     struct student s10 = {10, "yuktha", 9.99};


//     printf("ÜSN: %d\n", s1.usn);
//     printf("NAME: %s\n", s1.name);
//     printf("CGPA: %.2f\n", s1.cgpa);

//     printf("ÜSN: %d\n", s2.usn);
//     printf("NAME: %s\n", s2.name);
//     printf("CGPA: %.2f\n", s2.cgpa);

//     printf("ÜSN: %d\n", s3.usn);
//     printf("NAME: %s\n", s3.name);
//     printf("CGPA: %.2f\n", s3.cgpa);

//     printf("ÜSN: %d\n", s4.usn);
//     printf("NAME: %s\n", s4.name);
//     printf("CGPA: %.2f\n", s4.cgpa);

//     printf("ÜSN: %d\n", s5.usn);
//     printf("NAME: %s\n", s5.name);
//     printf("CGPA: %.2f\n", s5.cgpa);

//     printf("ÜSN: %d\n", s6.usn);
//     printf("NAME: %s\n", s6.name);
//     printf("CGPA: %.2f\n", s6.cgpa);

//     printf("ÜSN: %d\n", s7.usn);
//     printf("NAME: %s\n", s7.name);
//     printf("CGPA: %.2f\n", s7.cgpa);

//     printf("ÜSN: %d\n", s8.usn);
//     printf("NAME: %s\n", s8.name);
//     printf("CGPA: %.2f\n", s8.cgpa);

//     printf("ÜSN: %d\n", s9.usn);
//     printf("NAME: %s\n", s9.name);
//     printf("CGPA: %.2f\n", s9.cgpa);

//     printf("ÜSN: %d\n", s10.usn);
//     printf("NAME: %s\n", s10.name);
//     printf("CGPA: %.2f\n", s10.cgpa);

//     strcpy(s1.name, "Alice");
//     s1.cgpa += 0.1;
//     printf("Updated Name: %s, CGPA: %.2f\n", s1.name, s1.cgpa);

//     return 0;
// }    
/////////////////////////////////////////////////////////////////////////////////
// #include<stdio.h>

// struct student{
//     int usn;
//     char name[30];
//     float cgpa;
// };

// void input(struct student s[], int i){
//     if(i == 1)
//     return;
//     printf(" Enter student details like: (USN, NAME, CGPA): \n");
//     scanf("%d %s %f", &s[i].usn, s[i].name, &s[i].cgpa);

//     input(s, i + 1);

// }

// void display(struct student s[], int i){
//     if(i == 1)
//     return;
//     printf("%d %s %.2f \n", s[i].usn, s[i].name, s[i].cgpa);

//     display(s, i + 1);
    
// }
   
// int main(){
//     struct student s[10];
//     input(s,0);
//     display(s, 0);

//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////

/*Array of structures*/

// #include<stdio.h>

// struct Resistor{
//     char code[10];
//     float resistance;
//     float tollerence;

// };

// int main(){
//     struct Resistor bank[3] = {
//         {"R1", 100.0, 5.0},
//         {"R2", 220.0, 1.0},
//         {"R3", 470.0, 10.0}
    
//     };
//     printf("%s %s %S \n", "code", "Resistance", "Tollerence");

//     for(int i = 0; i < 3; i++){
//         printf("%s %.2f %.2f \n", bank[i].code, bank[i].resistance, bank[i].tollerence);
//     }
//     return 0;
// }
//////////////////////////////////////////////////////////////////////////////

/* Nested Structure*/

// #include<stdio.h>

// struct Address{
//     char city[20];
//     char state[20]; 

// };
// struct Employee{
//     char name[30];
//     int id;
//     struct Address addr;  //  nested structure
// }

//    int main(){
//     struct Employee e1 = {"priya", 501, {"Bengaluru", "Karnataka"}};

// printf("Employee: %s (ID: %d)\n", e1.name, e1.id);
// printf("Location: %s, %s\n", e1.addr.city, e1.addr.state);
// return 0;

// }
/////////////////////////////////////////////////////////////////////////////////

/*UNIONS*/

#include<stdio.h>

union Data{
    int i;
    float f;
    char ch;
};

int main(){
    union Data d;
    d.i = 10;
    d.f = 12.03;
    d.ch = 'D';

    printf("Integer: %d\n", d.i);
    printf("float: %d\n", d.f);
    printf("charecter: %d\n", d.ch);

    //Checking the variables Address
    printf("Integer Address:  %p\n", (void *) &d.i);
    printf("float Address:    %p\n", (void *)&d.f);
    printf("charecter Address:  %p\n",(void *)&d.ch);

    return 0;

}