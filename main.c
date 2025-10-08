#include <stdio.h>
#include <stdlib.h>
#include "hospital.h"

int main() {
    int choice, id, severity;

    while (1) {
        printf("\n=== HOSPITAL MANAGEMENT SYSTEM ===\n");
        printf("1. Add Patient\n");
        printf("2. View All Patients\n");
        printf("3. Search Patient\n");
        printf("4. Delete Patient\n");
        printf("5. Add to Normal Queue\n");
        printf("6. Add to Emergency Queue\n");
        printf("7. Serve Normal Queue\n");
        printf("8. Serve Emergency Queue\n");
        printf("9. Display Queues\n");
        printf("10. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addPatient(); break;
            case 2: viewPatients(); break;
            case 3: searchPatient(); break;
            case 4: deletePatient(); break;
            case 5:
                printf("Enter patient ID: ");
                scanf("%d", &id);
                enqueueNormal(id);
                break;
            case 6:
                printf("Enter patient ID: ");
                scanf("%d", &id);
                printf("Enter severity (1-5): ");
                scanf("%d", &severity);
                enqueueEmergency(id, severity);
                break;
            case 7: dequeueNormal(); break;
            case 8: dequeueEmergency(); break;
            case 9:
                displayNormalQueue();
                displayEmergencyQueue();
                break;
            case 10:
                printf("Exiting program... Thank you!\n");
                exit(0);
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
    return 0;
}
