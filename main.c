#include <stdio.h>
#include <pthread.h>
#include "semaphore.h"

#define NUM_THREADS 5

sem_t sem;

void* worker(void* arg) {
    int id = *(int*)arg;
    wait_semaphore(&sem);
    printf("Thread %d entered critical section\n", id);
    sleep(1); // simulate work
    printf("Thread %d leaving critical section\n", id);
    post_semaphore(&sem);
    return NULL;
}

int main() {
    pthread_t threads[NUM_THREADS];
    int ids[NUM_THREADS];

    init_semaphore(&sem, 2); // allow 2 threads at a time

    for (int i = 0; i < NUM_THREADS; i++) {
        ids[i] = i;
        pthread_create(&threads[i], NULL, worker, &ids[i]);
    }

    for (int i = 0; i < NUM_THREADS; i++) {
        pthread_join(threads[i], NULL);
    }

    destroy_semaphore(&sem);
    return 0;
}
