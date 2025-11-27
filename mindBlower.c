#include <stdio.h>
#include <stdlib.h>

#define MAX_SLOTS 10

typedef struct {
    char day[20];   // Name of the day
    int hour;       // Hour in 24-hour format
    int minute;     // Minute
} Schedule;

void printSchedule(Schedule schedule[], int n) {
    printf("\nWaste Collection Schedule:\n");
    for (int i = 0; i < n; i++) {
        printf("%s at %02d:%02d\n", schedule[i].day, schedule[i].hour, schedule[i].minute);
    }
}

int main() {
    int n;
    Schedule schedule[MAX_SLOTS];

    printf("Enter number of waste collection slots (max %d): ", MAX_SLOTS);
    scanf("%d", &n);

    if (n <= 0 || n > MAX_SLOTS) {
        printf("Invalid number of slots.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter day for slot #%d: ", i+1);
        scanf("%s", schedule[i].day);

        printf("Enter time for slot #%d (hour minute, 24-hour format): ", i+1);
        scanf("%d %d", &schedule[i].hour, &schedule[i].minute);

        if (schedule[i].hour < 0 || schedule[i].hour > 23 || schedule[i].minute < 0 || schedule[i].minute > 59) {
            printf("Invalid time entered.\n");
            return 1;
        }
    }

    printSchedule(schedule, n);

    return 0;
}
