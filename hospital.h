#ifndef HOSPITAL_H
#define HOSPITAL_H

struct Patient {
    int id;
    char name[50];
    int age;
    char ailment[100];
    char doctor[50];
    char treatment[100];
    struct Patient *next;
};

void addPatient();
void viewPatients();
void deletePatient();
void searchPatient();

void enqueueNormal(int id);
int dequeueNormal();
void displayNormalQueue();

void enqueueEmergency(int id, int severity);
int dequeueEmergency();
void displayEmergencyQueue();

#endif
