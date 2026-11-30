#include <stdio.h>

#define BUFFER_SIZE 5

int buffer[BUFFER_SIZE];
int head = 0;
int count = 0;

void insertSample(int value) {
    buffer[head] = value;
    head = (head + 1) % BUFFER_SIZE;
    if (count < BUFFER_SIZE) {
        count++;
    }
}

void printSamples() {
    if (count == 0) {
        printf("Buffer is empty.\n");
        return;
    }

    int start = (count < BUFFER_SIZE) ? 0 : head;
    printf("Stored samples (oldest -> newest): ");
    for (int i = 0; i < count; i++) {
        int index = (start + i) % BUFFER_SIZE;
        printf("%d ", buffer[index]);
    }
    printf("\n");
}

int main() {
    int choice, val;

    while (1) {
        printf("\n1. Insert Sample\n2. Print Samples\n3. Exit\nChoice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter sensor value: ");
            scanf("%d", &val);
            insertSample(val);
        } else if (choice == 2) {
            printSamples();
        } else if (choice == 3) {
            break;
        } else {
            printf("Invalid choice.\n");
        }
    }

    return 0;
}