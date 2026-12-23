//calculate total marks and percentage

#include <stdio.h>
int main(){
   float m1 , m2 , m3 , percentage, total;
   printf("Enter the marks of 3 subjects");
   scanf("%f%f%f", &m1 , &m2 , &m3);
   total = m1 + m2 + m3;
   percentage = (total  / 3) * 100;

   printf("Total marks of student = %f", total);
   printf("Total percentage = %f", percentage);
   return 0;
}

