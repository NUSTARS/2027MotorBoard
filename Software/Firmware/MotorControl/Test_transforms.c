#include "transforms.h"
#include <stdio.h>
#define PI 3.14159265358979323846

float a = 5;
float b = -3;
float c = -2;
float theta = 30 * PI/180;

void check_nodes(void){
    if (a+b+c != 0){
        printf("Currents must sum up to 0");
        //exit();
    }

    else{
        printf("\nCurrent Node Check:\n");
        printf("Current a: %f\n",a);
        printf("Current b: %f\n",b);
        printf("Current c: %f\n\n",c);
    }
}

ClarkeTransform check_clarke(void){
    ClarkeTransform clarke_transform_test = clarke_transform(a,b,c);
    printf("Clarke Transformation Check:\n");
    printf("alpha: %f\n",clarke_transform_test.alpha);
    printf("beta: %f\n\n",clarke_transform_test.beta);
    
    return clarke_transform_test;
}

ParkTransform check_park(void){
    ParkTransform park_transform_test = park_transform(check_clarke(),theta);
    printf("Park Transformation Check:\n");
    printf("q: %f\n", park_transform_test.q);
    printf("d: %f\n\n", park_transform_test.d);

    return park_transform_test;
}

void check_inverse_park(void){
    ClarkeTransform inverse_park_test = inverse_park_transform(check_park(),theta);
    printf("Inverse Park Transformation Check:\n");
    printf("alpha: %f\n",inverse_park_test.alpha);
    printf("beta: %f\n\n",inverse_park_test.beta);

}

int main(void){
    check_nodes();
    check_inverse_park();

    return 0;
}