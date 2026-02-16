#include "ring_buffer.h"

void RingBuffer_Init(RingBuffer_t *rb){
	if(rb == NULL) return;

	rb->head = 0;
	rb->tail = 0;
}
