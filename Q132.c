#include <stdio.h>
int main()
{
    enum TrafficLight {RED, YELLOW, GREEN};
    enum TrafficLight light;
    int choice;

    printf("Enter 0 for RED, 1 for YELLOW, 2 for GREEN: ");
    scanf("%d", &choice);

    light = choice;

    if(light == RED)
        printf("Stop");
    else if(light == YELLOW)
        printf("Wait");
    else if(light == GREEN)
        printf("Go");
    else
        printf("Invalid choice");

    return 0;
}
