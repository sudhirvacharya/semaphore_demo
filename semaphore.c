#include "semaphore.h"
#include <stdio.h>
#include <stdlib.h>

void init_semaphore(sem_t *sem, int value) {
    if (sem_init(sem, 0, value) != 0) {
        perror("sem_init failed");
        exit(EXIT_FAILURE);
    }
}

void wait_semaphore(sem_t *sem) {
    sem_wait(sem);
}

void post_semaphore(sem_t *sem) {
    sem_post(sem);
}

void destroy_semaphore(sem_t *sem) {
    sem_destroy(sem);
}
