#include <stdio.h>
#include <stdlib.h>

int main()
{
    float n1,n2,n3,n4,n5,T,m,Nh,Nb;
    printf("Enter number 1 : ");
    scanf("%f",&n1);
    printf(" enter nommber 2 : ");
    scanf("%f",&n2);
    printf("Enter number 3 : ");
    scanf("%f",&n3);
    printf("Enter number 4 : ");
    scanf("%f",&n4);
    printf("Enter number 5 : ");
    scanf("%f",&n5);
    T=n1+n2+n3+n4+n5;
    printf("The total of points : %.2f \n",T);
    m=T/5;
    printf("the moyenne of points : %.2f \n",m);
    Nh=n1;
    if (n2>Nh)
        Nh=n2;
    if (n3>Nh)
        Nh=n3;
    if (n4>Nh)
        Nh=n4;
    if (n5>Nh)
        Nh=n5;
    printf("the greater point is : %.2f\n",Nh);
    Nb=n1;
    if(n2<Nb)
       Nb=n2;
    if(n3<Nb)
       Nb=n3;
    if(n4<Nb)
       Nb=n4;
    if(n5<Nb)
       Nb=n5;
       printf("The low point : %.2f\n",Nb);

    if (m>=90)
        printf(" Excellent \n");
    else if (m>80 && m<89)
        printf("Great\n");
    else if (m>70 && m<79)
        printf(" very good\n");

    else if(m>60 && m<69)

        printf("Good\n");

     else
        printf(" failed\n");

if (m>=50)
    printf("success");
else
printf("failed");



    return 0;
}
