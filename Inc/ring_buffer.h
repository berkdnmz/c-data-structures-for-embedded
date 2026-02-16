#ifndef RING_BUFFER_H
#define RING_BUFFER_H

#include <stdint.h>
#include <stdbool.h>

#define BUFFER_SIZE 256


/**
 * @brief Static circular buffer structure for asynchronous data storage.
 * Avoids dynamic allocation.
 */
typedef struct {
	uint8_t BUFFER[BUFFER_SIZE];
	uint16_t head;
	uint16_t tail;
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

#endif
