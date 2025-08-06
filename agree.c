#include<stdio.h>

int main(void)
{
  char answer[0];
  printf("Do you agree? (use y or n only) ");
  scanf("%c", answer);
  printf("%c\n", answer[0]);

  if(answer[0] == 'y' || answer[0] == 'Y'){
    printf("Agreed.\n");
  }
  else if (answer[0] == 'n' || answer[0] == 'N') {
    printf("Not Agreed.\n");
  }
}