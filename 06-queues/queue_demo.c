#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

/* A runnable adaptation of the two enqueue implementations in report.txt.
 * Count pointer traversals so the demonstration is independent of CPU speed. */

typedef struct Node {
    int value;
    struct Node *next;
} Node;

typedef struct {
    Node *head;
    Node *tail;
    size_t links_followed;
} Queue;

static bool enqueue(Queue *queue, int value, bool keep_tail)
{
    Node *node = malloc(sizeof *node);
    if (node == NULL) {
        return false;
    }
    *node = (Node){.value = value};

    if (queue->head == NULL) {
        queue->head = node;
    } else if (keep_tail) {
        queue->tail->next = node;
    } else {
        Node *last = queue->head;
        while (last->next != NULL) {
            last = last->next;
            queue->links_followed++;
        }
        last->next = node;
    }

    if (keep_tail) {
        queue->tail = node;
    }
    return true;
}

static bool dequeue(Queue *queue, int *value)
{
    Node *node = queue->head;
    if (node == NULL) {
        return false;
    }

    *value = node->value;
    queue->head = node->next;
    if (queue->head == NULL) {
        queue->tail = NULL;
    }
    free(node);
    return true;
}

static bool demonstrate(int count, bool keep_tail)
{
    Queue queue = {0};
    int value;
    bool ok = true;

    for (int i = 0; i < count; i++) {
        if (!enqueue(&queue, i, keep_tail)) {
            fputs("Unable to allocate a queue node.\n", stderr);
            ok = false;
            break;
        }
    }

    int expected = 0;
    while (dequeue(&queue, &value)) {
        if (value != expected++) {
            ok = false;
        }
    }

    if (!ok || expected != count || queue.tail != NULL) {
        fputs("Queue did not return every value in FIFO order.\n", stderr);
        return false;
    }

    printf("%-13s %zu links followed while enqueuing %d values\n",
           keep_tail ? "Head and tail" : "Head only", queue.links_followed, count);
    return true;
}

int main(void)
{
    enum { COUNT = 16 };
    if (!demonstrate(COUNT, false) || !demonstrate(COUNT, true)) {
        return EXIT_FAILURE;
    }
    puts("Both queues returned all values in FIFO order.");
    return EXIT_SUCCESS;
}
