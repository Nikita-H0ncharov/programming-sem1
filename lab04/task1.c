#include <stdio.h>
#include <math.h>

// Function prototypes
double kinetic_energy(double mass, double speed);
int track_supersonic(double speed);

int main(void) {
    double mass, speed, energy;
    int choice;

    do {
        printf("Enter mass (kg): ");
        if (scanf("%lf", &mass) != 1 ||
            !isfinite(mass) || mass <= 0) {
            printf("Invalid mass!\n");
            return 1;
        }

        printf("Enter speed (m/s): ");
        if (scanf("%lf", &speed) != 1 ||
            !isfinite(speed) || speed < 0) {
            printf("Invalid speed!\n");
            return 1;
        }

        energy = kinetic_energy(mass, speed);

        printf("Kinetic energy: %.2f J\n", energy);
        printf("Supersonic cases: %d\n",
               track_supersonic(speed));

        printf("\nContinue? (1 - Yes, 0 - No): ");
        if (scanf("%d", &choice) != 1 ||
            (choice != 0 && choice != 1)) {
            printf("Invalid choice!\n");
            return 1;
        }

    } while (choice == 1);

    return 0;
}

// Calculate kinetic energy
double kinetic_energy(double mass, double speed) {
    return mass * speed * speed / 2.0;
}

// Track supersonic speed using static variable
int track_supersonic(double speed) {
    const double sound_speed = 343.0;
    static int count = 0;

    if (speed > sound_speed) {
        count++;
        printf("Warning: Supersonic speed!\n");
    }

    return count;
}