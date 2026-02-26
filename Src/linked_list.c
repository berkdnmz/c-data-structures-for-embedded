#include "linked_list.h"

/**
 * @struct NodePool_t
 * @brief Manages a static memory pool of nodes to avoid dynamic allocation.
 *
 * Contains storage for nodes and a usage flag array to track free and
 * occupied status.
 */
typedef struct NodePool_t{
	Node_t nodes[LINKED_LIST_MAX_SIZE];		/**< Array of pre-allocated nodes. */
	bool is_used[LINKED_LIST_MAX_SIZE];		/**< Parallel array to track node usage. */
} NodePool_t;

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

void LinkedList_FreeNode(Node_t *node){
	if(!node || &node_pool.nodes[0] > node || &node_pool.nodes[LINKED_LIST_MAX_SIZE - 1] < node) return;
	int index = node - &node_pool.nodes[0];
	node_pool.is_used[index] = false;
}

bool LinkedList_Prepend(LinkedList_t *list, void* data){
	if(!list) return false;

	Node_t *node = LinkedList_AllocateNode();
	if(!node) return false;

	node->data = data;
	node->next = list->head;
	list->head = node;

	return true;
}

void LinkedList_InitList(LinkedList_t *list){
	if (!list) return;
	list->head = NULL;
}
