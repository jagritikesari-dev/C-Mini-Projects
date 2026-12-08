#include <stdio.h>
#include <math.h>

int main() {
    int choice = 0, radius = 0, side = 0;
    int length = 0, breadth = 0, height = 0;
    float area1 = 0.0f, sa1 = 0.0f, v1 = 0.0f;
    float area2 = 0.0f, sa2 = 0.0f, v2 = 0.0f;
    float area3 = 0.0f, sa3 = 0.0f, v3 = 0.0f;
    const float PI = 3.14;
    
    printf("Enter the number(1.sphere/2.cube/3.cuboid): ");
    scanf("%d", &choice);
    switch(choice) {
        case 1:
        printf("Enter radius: ");
        scanf("%d", &radius);
        area1 = PI * pow(radius, 2);
        printf("AREA: %.2f\n", area1);
        sa1 = 4 * PI * pow(radius, 2);
        printf("SURFACE AREA: %.2f\n", sa1);
        v1 = (4 / 3) * PI * pow(radius, 3);
        printf("VOLUME: %.2f\n", v1);
        break;
        case 2: 
        printf("Enter side: ");
        scanf("%d", &side);
        area2 = pow(side,2);
        printf("AREA: %.2f\n", area2);
        sa2 = 6 * pow(side, 2);
        printf("SURFACE AREA: %.2f\n", sa2);
        v2 = pow(side, 3);
        printf("VOLUME: %.2f\n", v2);
        break;
        case 3:
        printf("Enter length, breadth, height: ");
        scanf("%d%d%d", &length, &breadth, &height);
        area3 = length * breadth;
        printf("AREA: %.2f\n", area3);
        sa3 = 2 * ((length * breadth) + (breadth * height) + (height * length));
        printf("SURFACE AREA: %.2f\n", sa3);
        v3 = length * breadth * height;
        printf("VOLUME: %.2f\n", v3);
        break;
        default:
        printf("Invalid choice! Enter 1, 2 or 3.");
        break;
    }
    return 0;
}