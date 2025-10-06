//Task 05
#include <stdio.h>
#include <string.h>

int main() {
    int reading[7];
    char *days[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    int total = 0, goalDays = 0, over45 = 0;
    int max = 0, min = 9999;
    int maxDay = 0, minDay = 0;

    printf("Enter reading time (in minutes) for each day:\n");

    for (int i = 0; i < 7; i++) {
        printf("%s: ", days[i]);
        scanf("%d", &reading[i]);

        total += reading[i];

        if (reading[i] >= 20)
            goalDays++;
        if (reading[i] > 45)
            over45++;

        if (reading[i] > max) {
            max = reading[i];
            maxDay = i;
        }

        if (reading[i] < min) {
            min = reading[i];
            minDay = i;
        }
    }

    float average = total / 7.0;
    int hours = total / 60;
    int minutes = total % 60;
    float consistency = (goalDays / 7.0) * 100;

    printf("\n---- Weekly Reading Summary ----\n");
    printf("Total reading time: %d hours and %d minutes\n", hours, minutes);
    printf("Average daily reading time: %.2f minutes\n", average);
    printf("Longest session: %d minutes on %s\n", max, days[maxDay]);
    printf("Shortest session: %d minutes on %s\n", min, days[minDay]);
    printf("Days meeting 20-min goal: %d\n", goalDays);
    printf("Days reading over 45 minutes: %d\n", over45);
    printf("Consistency: %.2f%%\n", consistency);

    if (consistency == 100)
        printf("Excellent! You were super consistent this week!\n");
    else if (consistency >= 70)
        printf("Good job! You are building a strong habit.\n");
    else if (consistency >= 40)
        printf("Keep pushing! You are improving.\n");
    else
        printf("Try to read a bit more next week. You got this!\n");

    return 0;
}
