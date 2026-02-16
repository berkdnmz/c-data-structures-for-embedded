#include "ring_buffer.h"

void RingBuffer_Init(RingBuffer_t *rb){
	if(rb == NULL) return;

	rb->head = 0;
	rb->tail = 0;
}

bool RingBuffer_Write(RingBuffer_t *rb, uint8_t data){
	if(rb == NULL) return false;
	if((rb->head + 1) % BUFFER_SIZE == rb->tail) return false;
	rb->BUFFER[rb->head] = data;
	rb->head = (rb->head + 1) % BUFFER_SIZE;
	return true;
}
