#include "linked_list.h"

static NodePool_t node_pool;

void LinkedList_Init(void){
	for(int i = 0; i < LINKED_LIST_MAX_SIZE; i++){
		node_pool.is_used[i] = false;
	}
}
