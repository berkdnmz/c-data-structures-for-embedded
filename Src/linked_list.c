#include "linked_list.h"

static NodePool_t node_pool;

void LinkedList_Init(void){
	for(int i = 0; i < LINKED_LIST_MAX_SIZE; i++){
		node_pool.is_used[i] = false;
	}
}

Node_t* LinkedList_AllocateNode(void){
	for(int i = 0; i < LINKED_LIST_MAX_SIZE; i++){
		if(!node_pool.is_used[i]){
			node_pool.is_used[i] = true;
			node_pool.nodes[i].data = NULL;
			node_pool.nodes[i].next = NULL;
			return &node_pool.nodes[i];
		}
	}
	return NULL;
}
