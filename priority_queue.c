#include <stdio.h>
#include "hospital.h"

#define MAX 50

struct Emergency {
    int id;
    int severity;
} emergencyQueue[MAX];

int eSize = 0;

void enqueueEmergency(int id, int severity) {
    if (eSize == MAX) {
        printf("Emergency queue full!\n");
        return;
    }
    emergencyQueue[eSize].id = id;
    emergencyQueue[eSize].severity = severity;
    eSize++;

    for (int i = 0; i < eSize - 1; i++) {
        for (int j = 0; j < eSize - i - 1; j++) {
            if (emergencyQueue[j].severity < emergencyQueue[j + 1].severity) {
                struct Emergency temp = emergencyQueue[j];
                emergencyQueue[j] = emergencyQueue[j + 1];
                emergencyQueue[j + 1] = temp;
            }
        }
    }
    printf("Patient ID %d added to emergency queue (Severity: %d)\n", id, severity);
}

int dequeueEmergency() {
    if (eSize == 0) {
        printf("No emergency patients.\n");
        return -1;
    }
    int id = emergencyQueue[0].id;
    for (int i = 0; i < eSize - 1; i++)
        emergencyQueue[i] = emergencyQueue[i + 1];
    eSize--;
    printf("Patient ID %d attended from emergency queue.\n", id);
    return id;
}

void displayEmergencyQueue() {
    if (eSize == 0) {
        printf("\nEmergency queue is empty.\n");
        return;
    }
    printf("\nEmergency Queue (by severity):\n");
    for (int i = 0; i < eSize; i++) {
        printf("ID: %d | Severity: %d\n", emergencyQueue[i].id, emergencyQueue[i].severity);
    }
}
