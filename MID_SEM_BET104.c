
#include <stdio.h>

// Function for Question 1
void question1() {
    float temperature;   // Body temperature in °C
    int heartRate;       // Heart rate in bpm
    int bloodPressure;   // Blood pressure in mmHg

    printf("\n--- Question 1: Patient Vitals ---\n");
    printf("Enter body temperature (°C): ");
    scanf("%f", &temperature);

    printf("Enter heart rate (bpm): ");
    scanf("%d", &heartRate);

    printf("Enter blood pressure (mmHg): ");
    scanf("%d", &bloodPressure);

    printf("\n--- Patient Vitals ---\n");
    printf("Body Temperature: %.1f °C\n", temperature);
    printf("Heart Rate: %d bpm\n", heartRate);
    printf("Blood Pressure: %d mmHg\n", bloodPressure);
}

// Function for Question 2
void question2() {
    float temperature;

    printf("\n--- Question 2: Temperature Classification ---\n");
    printf("Enter body temperature (°C): ");
    scanf("%f", &temperature);

    if (temperature < 35) {
        printf("Temperature Category: LOW (%.1f °C)\n", temperature);
    } else if (temperature <= 37.5) {
        printf("Temperature Category: NORMAL (%.1f °C)\n", temperature);
    } else {
        printf("Temperature Category: HIGH (%.1f °C)\n", temperature);
    }
}

// Function for Question 3
void question3() {
    float temperature;

    printf("\n--- Question 3: Temperature Classification ---\n");
    printf("Enter body temperature (°C): ");
    scanf("%f", &temperature);

    if (temperature < 35) {
        printf("Temperature Category: LOW (%.1f °C)\n", temperature);
    } else if (temperature <= 37.5) {
        printf("Temperature Category: NORMAL (%.1f °C)\n", temperature);
    } else {
        printf("Temperature Category: HIGH (%.1f °C)\n", temperature);
    }
}

// Function for Question 4
void question4() {
    int bpReading;     // Variable for each reading
    int total = 0;     // To accumulate total
    float average;

    printf("\n--- Question 4: Systolic BP Average ---\n");
    for (int i = 1; i <= 4; i++) {
        printf("Enter systolic BP reading %d (mmHg): ", i);
        scanf("%d", &bpReading);
        total += bpReading;
    }

    average = (float) total / 4;  // Calculate average

    printf("\n--- Results ---\n");
    printf("Total BP: %d mmHg\n", total);
    printf("Average BP: %.2f mmHg\n", average);
}

int main() {
    int choice;

    do {
        printf("\n==============================\n");
        printf("   MID-SEM EXAM (BET104) MENU \n");
        printf("==============================\n");
        printf("1. Question 1 (Patient Vitals)\n");
        printf("2. Question 2 (Temp Classification)\n");
        printf("3. Question 3 (Temp Classification)\n");
        printf("4. Question 4 (BP Average)\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: question1(); break;
            case 2: question2(); break;
            case 3: question3(); break;
            case 4: question4(); break;
            case 5: printf("\nExiting program... Goodbye!\n"); break;
            default: printf("\nInvalid choice! Try again.\n");
        }
    } while (choice != 5);

    return 0;
}
