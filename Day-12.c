#include <stdio.h>
 
int main() {
 
  float a,b,c;
  scanf("%f%f", &a,&b);
  c= (a*3.5+b*7.5)/(3.5+7.5);
 printf("MEDIA = %.5f\n", c);
 
    return 0;
}



#include <stdio.h>
 
int main() {
 
  int a,b,c;
  scanf("%d%d", &a,&b);
  c = a*b;
  printf("PROD = %d\n", c);

 
    return 0;
}




#include <stdio.h>
 
int main() {
 
   int a,b,c;
   scanf("%d%d", &a, &b);
   c = a+b;
   printf("SOMA = %d\n", c);
 
    return 0;
}





#include <stdio.h>
 
int main() {
 
double n,r,a;
n=3.14159;
scanf("%lf", &r);
a = n*r*r;
printf("A=%lf\n", a);


    return 0;
}