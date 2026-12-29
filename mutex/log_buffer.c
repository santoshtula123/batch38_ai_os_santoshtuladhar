#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

#define NUM_THREADS 3
#define ITERATIONS 5

char log_buffer[50];
int log_index = 0;

void* writer_thread(void* arg) {
    int tid = *(int*)arg;

    for (int i = 0; i < ITERATIONS; i++) {
        int idx = log_index;
        log_buffer[idx] = (char)('0' + tid);
	usleep(1);
        log_index = idx + 1;
    }

    return NULL;
}

int main(void) {
    pthread_t threads[NUM_THREADS];
    int thread_ids[NUM_THREADS] = {1, 2, 3};

    for (int i = 0; i < NUM_THREADS; i++) {
        if (pthread_create(&threads[i], NULL, writer_thread, &thread_ids[i]) != 0) {
            perror("pthread_create failed");
            return 1;
        }
    }

    for (int i = 0; i < NUM_THREADS; i++) {
        pthread_join(threads[i], NULL);
    }

    int end = log_index;
    if (end < 0) end = 0;
    if (end > 49) end = 49;
    log_buffer[end] = '\0';

    printf("Final log_index: %d\n", log_index);
    printf("Final log_buffer: %s\n", log_buffer);

    return 0;
}
