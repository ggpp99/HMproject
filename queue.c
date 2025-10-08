#include <stdio.h>
#include "hospital.h"

#define MAX 50

int normalQueue[MAX];
int frontN = -1, rearN = -1;

void enqueueNormal(int id) {
    if (rearN == MAX - 1) {
        printf("Normal queue is full!\n");
        return;
    }
    if (frontN == -1) frontN = 0;
    rearN++;
    normalQueue[rearN] = id;
    printf("Patient ID %d added to normal queue.\n", id);
}

int dequeueNormal() {
    if (frontN == -1 || frontN > rearN) {
        printf("No patients in normal queue.\n");
        return -1;
    }
    int id = normalQueue[frontN++];
    printf("Patient ID %d removed from normal queue.\n", id);
    return id;
}

void displayNormalQueue() {
    if (frontN == -1 || frontN > rearN) {
        printf("\nNormal queue is empty.\n");
        return;
    }
    printf("\nNormal Queue: ");
    for (int i = frontN; i <= rearN; i++)
        printf("%d ", normalQueue[i]);
    printf("\n");
}
