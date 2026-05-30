
#include <stdio.h>
#include "traffic_light.h"
#include <unistd.h>

int main() {
    TrafficLight light;

    initTrafficLight(&light);

    // Infinite loop (firmware style)
    while (1) {
    displayState(&light);
    updateTrafficLight(&light);
    usleep(200000); // 200ms loop delay
}

    return 0;
}