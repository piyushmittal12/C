#include<stdio.h>

// int main(void)
// {
//   int x;
//   printf("What's x? ");
//   scanf("%d", &x);
//   printf("%d\n", x);
// }

int main(void)
{
  int x;
  int y;

  printf("What's x? ");
  scanf("%d", &x);
  printf("What's y? ");
  scanf("%d", &y);

  if (x < y){
    printf("x is less than y\n");
  }
  else {
    printf("x is greater than y\n");
  }
}