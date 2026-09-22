#include <stdio.h>
int main ()
{
int intArr [2];
float floatArr [2];
char  charArr [2];
int i;
printf ("Enter 2 integer elements:");
for (i=0;i<2;i++){
scanf ("%d",&intArr[i]);
}
printf ("Enter 2 float elements");
for (i=0;i<2;i++){
scanf ("%f",&floatArr[i]);
}
printf ("Enter 2 char elements:");
for (i=0;i<2;i++){
scanf ("%c",&charArr[i]);
}
printf ("/ninteger value:/n");
for (i=0;i<2;i++){
printf("Value = %d\tAddress= %p\n",intArr[i],(void*)&intArr[i]);
}
printf ("\nfloat array:\n");
for (i=0;i<2;i++){
printf ("Value=%.2f\tAddress= %p\n",floatArr[i],(void*)&floatArr[i]);
}
printf ("\ncharacter array:\n");
for (i=0;i<2;i++){
printf ("Value=%c/tAddress= %p\n",charArr[i],(void*)&charArr[i]);
}
return 0;
}


