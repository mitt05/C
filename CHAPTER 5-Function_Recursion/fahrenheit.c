#include<stdio.h>
float celsius(float f);

int main()
{
    float f;
    printf("Enter the temperature in celsius-->\n");
    scanf("%f",&f);
    printf("%.2f Celsius is equal to %.2f Fahrenheit\n",f,celsius(f));
    // %.2f  te koi pn number pa6i na point ketla avse te batave 
    return 0;
}
float celsius(float f){
    float resulte;
    resulte =(f-32)*5.0/9.0; 
    return resulte;
}
