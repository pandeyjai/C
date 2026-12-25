#include <stdio.h>
int main(){
// 1d arrays

    //manual initialization of array
int marks[4] = {32,54,43,65};
for(int i = 0; i < 4; i++){
    printf("The value of %d element of the array is %d\n",i,marks[i]);
}
//initialization of array using user input
for(int i = 0; i < 4; i++){
    printf("Enter the value of %d element of the array\n",i);
    scanf("%d",&marks[i]);
}
for(int i = 0; i < 4; i++){
    printf("The value of %d element of the array is %d\n",i,marks[i]);
}
marks[0] = 90;
printf("Marks of student 1 is %d\n",marks[0]);
marks[0] = 110;
marks[1] = 120;
marks[2] = 130;
marks[3] = 140;
printf("Marks of student 1 is %d\n",marks[0]);
    return 0;
}