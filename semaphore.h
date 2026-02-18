#ifndef SEMAPHORE_H
#define SEMAPHORE_H

#include <semaphore.h>

// Wrapper functions
void init_semaphore(sem_t *sem, int value);
void wait_semaphore(sem_t *sem);
void post_semaphore(sem_t *sem);
void destroy_semaphore(sem_t *sem);

#endif
