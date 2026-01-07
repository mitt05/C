#include<stdio.h>
float fahrenheit(float f);

int main()
{
    float c;
    printf("Enter the temperature in celsius-->\n");
    scanf("%f",&c);
    printf("%.2f Celsius is equal to %.2f Fahrenheit\n",c,fahrenheit(c));
    // %.2f  te koi pn number pa6i na point ketla avse te batave 
    return 0;
}
float fahrenheit(float f){
    float resulte;
    resulte =(f * 9.0 / 5.0) + 32.0; 
    return resulte;
}
