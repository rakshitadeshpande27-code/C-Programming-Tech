// #include<stdio.h>

// enum Days{
//     Monday,
//     Tuesday,
//     Wednesday,
//     Thursday,
//     Friday,
//     Saturday,
//     Sunday
// };

// int main(){
//     enum Days d1 = Tuesday;

//     printf("%d\n", d1);

//     return 0;
// }
/////////////////////////////////////////////////////////////////////////////////

// #include<stdio.h>

// enum Status{
// OFF,
// ON
// };


// int main(){
//     enum Status s = ON;

//     printf("%d\n", s);

//     return 0;
// }
//////////////////////////////////////////////////

// #include<stdio.h>
// #include<unistd.h> 

// enum TrafficSignal{
//     RED,
//     YELLOW,
//     GREEN
// };
// int main(){

//     enum TrafficSignal TrafficSignal = RED;
//      while(1){
//         if(TrafficSignal == RED){
//             printf("RED \n");
//             sleep(5);
//             TrafficSignal = GREEN;
//         }
//         else if(TrafficSignal == GREEN){
//             printf("GREEN \n");
//             sleep(10);
//             TrafficSignal = YELLOW;
//         }    
//         else{
//             printf("RED \n");
//             sleep(3);
//             TrafficSignal = RED;
        
//         }        
//      }
//     return 0;
// }
/////////////////////////////////////////////////////////

/*Typedef*/

// typedef int Number;
// Number age = 10;

// ////////////////////////
// typedef struct{
//     int roll;
//     float marks;
// } student;

// student s1;
//////////////////////////////////////

// #include<stdio.h>

// typedef unsigned int unit;
// typedef struct{
//     float x;
//     float y;
// } Point;

// typedef enum { LOW, MEDIUM, HIGH } Priority;

// int main(){
//     unit counter = 500;
//     Point p1 = {2.5, 4.0};
//     Priority taskLevel = HIGH;

//     printf("Counter: %u\n", counter);
//     printf("Point:    (%.2f ,%.2f)\n", p1.x, p1.y);
//     printf("Priority:  %d\n", taskLevel);
//     return 0;
// }
//////////////////////////////////////////////////////////////////////////////

