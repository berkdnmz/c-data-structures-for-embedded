#include "ring_buffer.h"

void RingBuffer_Init(RingBuffer_t *rb){
	if(rb == NULL) return;

	rb->head = 0;
	rb->tail = 0;
}

bool RingBuffer_Write(RingBuffer_t *rb, uint8_t data){
	if(RingBuffer_IsFull(rb)) return false;
	rb->BUFFER[rb->head] = data;
	rb->head = (rb->head + 1) & (BUFFER_SIZE - 1);
	return true;
}

bool RingBuffer_Read(RingBuffer_t *rb, uint8_t *data){
	if(data == NULL || RingBuffer_IsEmpty(rb)) return false;
	*data = rb->BUFFER[rb->tail];
	rb->tail = (rb->tail + 1) & (BUFFER_SIZE - 1);
	return true;
}
