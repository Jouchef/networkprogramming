#include <stdio.h>


struct Foo {
  int a;
  char  b; 
};

int main(void) {
  struct Foo myFoo;

  myFoo.a = 12;
  myFoo.b = 'f';

  printf("Should print integer: %d\n", myFoo.a);
  printf("Should print character: %c\n", myFoo.b);

};
