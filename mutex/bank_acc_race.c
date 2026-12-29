#include <stdio.h>
#include <pthread.h>

#define ITERATIONS 100000

int bank_balance = 1000;

void* depositor(void* arg) {
    (void)arg;
    for (int i = 0; i < ITERATIONS; i++) {
        bank_balance += 10;
    }
    return NULL;
}

void* withdrawer(void* arg) {
    (void)arg;
    for (int i = 0; i < ITERATIONS; i++) {
        bank_balance -= 10;
    }
    return NULL;
}

int main(void) {
    pthread_t thread_a, thread_b;

    if (pthread_create(&thread_a, NULL, depositor, NULL) != 0) {
        perror("Failed to create depositor thread");
        return 1;
    }
    if (pthread_create(&thread_b, NULL, withdrawer, NULL) != 0) {
        perror("Failed to create withdrawer thread");
        return 1;
    }

    pthread_join(thread_a, NULL);
    pthread_join(thread_b, NULL);

    printf("Final bank_balance: %d\n", bank_balance);
    return 0;
}
