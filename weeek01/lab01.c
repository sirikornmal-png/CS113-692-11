#include <stdio.h>
int main() {
  int computer_time = 785;
  int day = computer_time / (24*60);
  int hours = day % 60;
  int min = hours % 60;

  printf("It is %d days %d hours and %d minutes.", day, hours, min);


  return 0;
}