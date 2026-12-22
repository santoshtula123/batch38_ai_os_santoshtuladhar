#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

#define ITERATIONS 100000

int bank_balance = 1000;

void* depositor(void *arg) {
    int delta = *(int *)arg;
    for (int i = 0; i < ITERATIONS; i++) {
        bank_balance += delta;
    }
    return NULL;
}

void* withdrawer(void *arg) {
    int delta = *(int *)arg;
    for (int i = 0; i < ITERATIONS; i++) {
        bank_balance -= delta;
    }
    return NULL;
}

int main() {
    pthread_t thread_a, thread_b;
    int amount = 10;

    pthread_create(&thread_a, NULL, depositor, &amount);
    pthread_create(&thread_b, NULL, withdrawer, &amount);

    pthread_join(thread_a, NULL);
    pthread_join(thread_b, NULL);

    printf("Final bank_balance: %d\n", bank_balance);
    return 0;
}
