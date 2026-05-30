
#ifndef TRAFFIC_LIGHT_H
#define TRAFFIC_LIGHT_H
#include <time.h>
// Define states
typedef enum {
    RED,
    GREEN,
    YELLOW
} TrafficLightState;

// Structure for traffic light
typedef struct {
    TrafficLightState currentState;
    time_t lastUpdateTime;
} TrafficLight;

// Function declarations
void initTrafficLight(TrafficLight *light) {
    light->currentState = RED;
    light->lastUpdateTime = time(NULL);
}
void updateTrafficLight(TrafficLight *light) {
    time_t currentTime = time(NULL);
    int elapsed = currentTime - light->lastUpdateTime;

    switch (light->currentState) {

        case RED:
            if (elapsed >= 3) {
                light->currentState = GREEN;
                light->lastUpdateTime = currentTime;
            }
            break;

        case GREEN:
            if (elapsed >= 3) {
                light->currentState = YELLOW;
                light->lastUpdateTime = currentTime;
            }
            break;

        case YELLOW:
            if (elapsed >= 1) {
                light->currentState = RED;
                light->lastUpdateTime = currentTime;
            }
            break;
    }
}
void displayState(TrafficLight *light);

#endif