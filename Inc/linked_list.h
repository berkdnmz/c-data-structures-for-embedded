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
 * @struct LinkedList_t
 * @brief Represents a single linked list instance.
 */
typedef struct LinkedList_t {
	Node_t *head;	/**< Pointer to the first node in this specific list. */
} LinkedList_t;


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


/**
 * @brief Frees a node allocated from the static pool.
 *
 * Verifies that the pointer lies within the valid memory range of the pool.
 * If valid, marks the corresponding index as available in the internal
 * tracking array. Ignores NULL or out-of-bounds pointers.
 *
 * @param node: Pointer to the node to be freed.
 */
void LinkedList_FreeNode(Node_t *node);


/**
 * @brief Prepends a new node to the specified list.
 *
 * Allocates a node from the static pool and inserts it at the head of the given list.
 *
 * @param list Pointer to the linked list instance.
 * @param data Pointer to the user data to be stored.
 *
 * @retval true if the operation is successful.
 * @retval false if the static pool capacity is exhausted or list pointer is NULL.
 */
bool LinkedList_Prepend(LinkedList_t *list, void *data);


/**
 * @brief Initializes a specific linked list instance.
 *
 * Sets the head pointer to NULL to ensure a clean state before
 * any operations are performed.
 *
 * @param list Pointer to the specific linked list instance to initialize.
 */
void LinkedList_InitList(LinkedList_t *list);

#endif /* LINKED_LIST_H */
