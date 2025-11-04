#include <stdio.h>
#include <stdlib.h>
int degre(int);
int binaire(int);
float approx_pi(int);


int main()
{
  printf("Hello, World!\n");
  int deg;
  scanf("%d", &deg);
  deg=degre(deg);
  printf("%d  %s", deg, "\n");
  int a;
  int b;
  printf("Deux nombres pour faire des opérations");
  scanf("%d", &a);
  scanf("%d", &b);
  int S;
  S= a + b;
  int D;
  D= a-b;
  int P;
  P=a*b;
  int Q;
  Q=a/b;
  printf("%d %d %d %d \n", S, D, P, Q);
  printf("Un nombre pour avoir sa version binaire");

  int n;
  scanf("%d\n",&n);
  binaire(n);


  int c;
  printf("Un nombre pour une approximation de pi\n");
  scanf("%d",&c);
  float pi;
  pi=approx_pi(c);
  printf("%f\n", pi);

  return EXIT_SUCCESS;
}

int degre(int a)
{
    int F;
    F= (int)9/5*a+(int)32;
    return F;
}

int binaire(int n)
{
  while (n>1){
    if (n%2==0){
      printf("%d",0);
    }
    else {
      printf("%d", 1);
    }
    n=n/2;
  }
  if (n==1){
    printf("%d", 1);
  }
  else{
    printf("%d",0);
  }
  return EXIT_SUCCESS;
}

float approx_pi(int n)
{
  float s=0;
  for (size_t i=0; i<n+1; i++){
    if (i%2==0){
      s+=4/(2*i+1);
    }
    else{
      s=s-4/(2*i+1);
    }
    printf("%f\n %f\n %f\n",s,i,4/(2*i+1));
  }
  return ("%f", s);
}