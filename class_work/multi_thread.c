#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

#define LOG_ITERATIONS 5
#define NUM_THREADS 3

char log_buffer[50];
int log_index = 0;

void* log_worker(void *arg) {
    char thread_char = *(char *)arg;

    for (int i = 0; i < LOG_ITERATIONS; i++) {
        int current_index = log_index;          /* 1. Read index */
        log_buffer[current_index] = thread_char; /* 2. Write thread ID */
        log_index = current_index + 1;           /* 3. Increment index */
    }
    return NULL;
}

int main() {
    pthread_t threads[NUM_THREADS];
    char ids[NUM_THREADS] = {'1', '2', '3'};

    for (int i = 0; i < NUM_THREADS; i++) {
        pthread_create(&threads[i], NULL, log_worker, &ids[i]);
    }

    for (int i = 0; i < NUM_THREADS; i++) {
        pthread_join(threads[i], NULL);
    }

    log_buffer[log_index < 50 ? log_index : 49] = '\0';

    printf("Final log_index: %d\n", log_index);
    printf("Final log_buffer: %s\n", log_buffer);
    return 0;
}
