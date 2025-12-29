#ifndef STL_H
#define STL_H
#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Stack
typedef struct stack {
    int top;
    int arr[MAX];
} stack;

// Queue
typedef struct queue {
    int front;
    int rear;
    int arr[MAX];
} queue;

// Linked List
typedef struct linklist {
    int value;
    struct linklist* next;
} list;

// Binary Tree
typedef struct tree {
    int value;
    struct tree* left;
    struct tree* right;
} tree;

// ===== Stack Functions =====
void push(stack *s, int value);
int pop(stack *s);
int peek(stack *s);
void print_stack(stack *s);

// ===== Queue Functions =====
void enqueue(queue *q, int value);
int dequeue(queue *q);
void print_dequeue(queue *q);

// ===== Linked List Functions =====
list* createNode(int value);
void insert_at_beginning(list** head, int value);
void insert_at_end(list** head, int value);
void delete_node(list** head, int value);
list* search(list* head, int value);
void print_list(list* head);

// ===== Tree Functions =====
tree* createTreeNode(int value);                 // create a new node
tree* insertTreeNode(tree* root, int value);     // insert into BST
tree* searchTree(tree* root, int value);         // search for a value
void inorderTraversal(tree* root);               // left-root-right
void preorderTraversal(tree* root);              // root-left-right
void postorderTraversal(tree* root);             // left-right-root
void freeTree(tree* root);                       // delete/free memory

#endif