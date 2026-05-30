
#include <stdio.h>
#include <windows.h>
#include <conio.h>  // Windows only
#include "traffic_light.h"


// Initialize traffic light
void initTrafficLight(TrafficLight *light) {
    light->currentState = RED;
}

// Display current state
void displayState(TrafficLight *light) {
    switch (light->currentState) {
        case RED:
            printf("RED\n");
            break;
        case GREEN:
            printf("GREEN\n");
            break;
        case YELLOW:
            printf("YELLOW\n");
            break;
    }
}

// Update state (FSM logic)
void updateTrafficLight(TrafficLight *light) {
    // Check for pedestrian input
    if (isButtonPressed()) {
        getchar();  // clear input
        printf("Pedestrian request! Switching to RED...\n");
        light->currentState = RED;
        return;  // important: stop further processing
    }

    switch (light->currentState) {
        case RED:
            sleep(3000);
            light->currentState = GREEN;
            break;

        case GREEN:
            sleep(3000);
            light->currentState = YELLOW;
            break;

        case YELLOW:
            sleep(1);
            light->currentState = RED;
            break;
    }
}


int isButtonPressed() {
    return _kbhit();  // returns 1 if key pressed
}