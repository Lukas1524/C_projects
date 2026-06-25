#include <stdio.h>
#include <math.h>
int main(){
    float radius = 0.0;
    const double pi = 3.14159265358979323846;
    printf("Please enter the radius of the circle: ");
    scanf("%f",&radius);
    float area = pi * pow(radius,2);
    float surface_area = 4.0 * pi * pow(radius,2);
    float volume = (4.0/3.0) * pi * pow(radius,3);
    printf("Area: %.2f\n", area);
    printf("Surface Area: %.2f\n", surface_area);
    printf("Volume: %.2f\n", volume);
    return 0;
}

