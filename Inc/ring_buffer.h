	#ifndef RING_BUFFER_H
	#define RING_BUFFER_H

	#include <stdint.h>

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

	#endif
