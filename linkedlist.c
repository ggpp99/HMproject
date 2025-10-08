#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "hospital.h"

struct Patient *head = NULL;
int patientCounter = 1;

void addPatient() {
    struct Patient *newP = (struct Patient*)malloc(sizeof(struct Patient));

    printf("\nEnter Name: ");
    scanf("%s", newP->name);
    printf("Enter Age: ");
    scanf("%d", &newP->age);
    printf("Enter Ailment: ");
    scanf("%s", newP->ailment);
    printf("Enter Doctor Assigned: ");
    scanf("%s", newP->doctor);
    printf("Enter Treatment: ");
    scanf("%s", newP->treatment);

    newP->id = patientCounter++;
    newP->next = NULL;

    if (head == NULL)
        head = newP;
    else {
        struct Patient *temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newP;
    }

    printf("Patient record added successfully! ID: %d\n", newP->id);
}

void viewPatients() {
    struct Patient *temp = head;
    if (temp == NULL) {
        printf("\nNo patients in the record.\n");
        return;
    }

    printf("\n------ PATIENT LIST ------\n");
    while (temp != NULL) {
        printf("ID: %d | Name: %s | Age: %d | Ailment: %s | Doctor: %s | Treatment: %s\n",
               temp->id, temp->name, temp->age, temp->ailment, temp->doctor, temp->treatment);
        temp = temp->next;
    }
    printf("--------------------------\n");
}

void searchPatient() {
    int id;
    printf("\nEnter patient ID to search: ");
    scanf("%d", &id);

    struct Patient *temp = head;
    while (temp != NULL) {
        if (temp->id == id) {
            printf("Patient Found!\n");
            printf("Name: %s | Age: %d | Doctor: %s | Ailment: %s\n",
                   temp->name, temp->age, temp->doctor, temp->ailment);
            return;
        }
        temp = temp->next;
    }
    printf("Patient not found.\n");
}

void deletePatient() {
    int id;
    printf("\nEnter patient ID to delete: ");
    scanf("%d", &id);

    struct Patient *temp = head, *prev = NULL;
    while (temp != NULL) {
        if (temp->id == id) {
            if (prev == NULL)
                head = temp->next;
            else
                prev->next = temp->next;

            free(temp);
            printf("Patient record deleted successfully!\n");
            return;
        }
        prev = temp;
        temp = temp->next;
    }
    printf("Patient not found.\n");
}
