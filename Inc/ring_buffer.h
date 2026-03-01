#ifndef RING_BUFFER_H
#define RING_BUFFER_H

#include <stdint.h>
#include <stdbool.h>

#define BUFFER_SIZE 256
#if (BUFFER_SIZE & (BUFFER_SIZE - 1)) != 0
    #error "Configuration Error: BUFFER_SIZE must be a power of 2 for bitwise wrap-around."
#endif


/**
 * @brief Static circular buffer structure for asynchronous data storage.
 * Avoids dynamic allocation.
 */
typedef struct {
	uint8_t BUFFER[BUFFER_SIZE];
	volatile uint16_t head;
	volatile uint16_t tail;
}RingBuffer_t;


/**
 * @brief Initializes the RingBuffer struct by resetting the tail and head indices.
 * @param rb: Pointer to the RingBuffer_t instance.
 * @return None.
 */
void RingBuffer_Init(RingBuffer_t *rb);


/**
 * @brief Writes 1 byte of data to buffer. Drops the data and return false if the buffer is full.
 * @param rb: Pointer to RingBuffer_t instance
 * @param data: 8-bit data to be stored in the buffer.
 * @retval true if the write is successful, false if the buffer is full.
 */
bool RingBuffer_Write(RingBuffer_t *rb, uint8_t data);


/**
 * @brief Reads 1 byte of data from the buffer and updates the tail index.
 * @param rb: Pointer to the RingBuffer_t instance.
 * @param data: Pointer to the variable where the read data will be stored.
 * @retval true if successful, false if the buffer is empty.
 */
bool RingBuffer_Read(RingBuffer_t *rb, uint8_t *data);


/**
 * @brief Checks if the buffer has reached its maximum capacity.
 * @param rb: Pointer to RingBuffer_t instance.
 * @retval true if the buffer is at maximum capacity or the pointer is NULL, false otherwise.
 */
static inline bool RingBuffer_IsFull(RingBuffer_t *rb){
	if(rb == NULL) return true;
	return(((rb->head + 1) & (BUFFER_SIZE - 1)) == rb->tail);
}


/**
 * @brief Checks if the buffer contains no data.
 * @param rb: Pointer to RingBuffer_t instance.
 * @retval true if the buffer is empty or the pointer is NULL, false otherwise.
 */
static inline bool RingBuffer_IsEmpty(RingBuffer_t *rb){
	if(rb == NULL) return true;
	return(rb->head == rb->tail);
}

#endif
