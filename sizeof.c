#include <stdio.h>

int main() {
  int a[]={1,1,2,5,4,8,7,8,85,8,9,2,6,3,1,4,2,2,4,6,8,5,5,8};
  int n = sizeof(a) / sizeof(a[0]);
  printf("%d\n",sizeof(a));
  printf("%d\n",sizeof(a[0]));
  
  int i;
  
  for (i = 0; i < n; ++i) {
    printf("%d\n", a[i]);
  }

  return 0;
}
