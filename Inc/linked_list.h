#ifndef LINKED_LIST_H
#define LINKED_LIST_H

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

#endif /* LINKED_LIST_H */
