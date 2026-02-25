#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <stdbool.h>

#define LINKED_LIST_MAX_SIZE 10 /**< Maximum number of nodes in the static pool. */

/**
 * @struct Node_t
 * @brief Generic singly linked list node.
 *
 * Stores a pointer to user-defined data and a pointer to the next node.
 * The memory management of the data pointer is the responsibility of
 * the caller.
 */
typedef struct Node_t {
    void *data;        /**< Pointer to user-defined payload. */
    struct Node_t *next; /**< Pointer to next node, NULL if this is the last node. */
} Node_t;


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


/**
 * @brief Initializes the internal node pool by marking all nodes as available.
 * @retval None.
 */
void LinkedList_Init(void);


/**
 * @brief Allocates a new node from the static pool.
 *
 * Searches for an unused node. If found, marks it as used and
 * clears its fields to ensure a clean state.
 *
 * @retval Pointer to the allocated node on success.
 * @retval NULL if the static pool is full.
 */
Node_t* LinkedList_AllocateNode(void);

#endif /* LINKED_LIST_H */
