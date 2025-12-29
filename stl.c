#include "stl.h"

// ===== Stack Functions =====
void push(stack *s, int value) {
    if (s->top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    s->arr[++s->top] = value;
}

int pop(stack *s) {
    if (s->top == -1) {
        printf("Stack Underflow\n");
        return -1;
    }
    return s->arr[s->top--];
}

int peek(stack *s) {
    if (s->top == -1) {
        printf("Stack is empty\n");
        return -1;
    }
    return s->arr[s->top];
}

void print_stack(stack *s) {
    if (s->top == -1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack (top to bottom):\n");
    for (int i = s->top; i >= 0; i--) {
        printf("%d\n", s->arr[i]);
    }
}

// ===== Queue Functions =====
void enqueue(queue *q, int value) {
    if (q->rear == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }
    if (q->front == -1) q->front = 0;
    q->arr[++q->rear] = value;
}

int dequeue(queue *q) {
    if (q->front == -1 || q->front > q->rear) {
        printf("Queue Underflow\n");
        return -1;
    }
    return q->arr[q->front++];
}

void print_dequeue(queue *q) {
    if (q->front == -1 || q->front > q->rear) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue (front to rear):\n");
    for (int i = q->front; i <= q->rear; i++) {
        printf("%d ", q->arr[i]);
    }
    printf("\n");
}

// ===== Linked List Functions =====
list* createNode(int value) {
    list* newNode = (list*)malloc(sizeof(list));
    if (!newNode) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newNode->value = value;
    newNode->next = NULL;
    return newNode;
}

void insert_at_beginning(list** head, int value) {
    list* newNode = createNode(value);
    newNode->next = *head;
    *head = newNode;
}

void insert_at_end(list** head, int value) {
    list* newNode = createNode(value);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    list* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void delete_node(list** head, int value) {
    list* temp = *head;
    list* prev = NULL;

    if (temp != NULL && temp->value == value) {
        *head = temp->next;
        free(temp);
        return;
    }

    while (temp != NULL && temp->value != value) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) return;

    prev->next = temp->next;
    free(temp);
}

list* search(list* head, int value) {
    list* temp = head;
    while (temp != NULL) {
        if (temp->value == value) return temp;
        temp = temp->next;
    }
    return NULL;
}

void print_list(list* head) {
    list* temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->value);
        temp = temp->next;
    }
    printf("NULL\n");
}

// ===== Tree Functions =====
tree* createTreeNode(int value) {
    tree* newNode = (tree*)malloc(sizeof(tree));
    if (!newNode) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newNode->value = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

tree* insertTreeNode(tree* root, int value) {
    if (root == NULL) return createTreeNode(value);
    if (value < root->value)
        root->left = insertTreeNode(root->left, value);
    else if (value > root->value)
        root->right = insertTreeNode(root->right, value);
    return root;
}

tree* searchTree(tree* root, int value) {
    if (root == NULL || root->value == value) return root;
    if (value < root->value) return searchTree(root->left, value);
    return searchTree(root->right, value);
}

void inorderTraversal(tree* root) {
    if (root != NULL) {
        inorderTraversal(root->left);
        printf("%d ", root->value);
        inorderTraversal(root->right);
    }
}

void preorderTraversal(tree* root) {
    if (root != NULL) {
        printf("%d ", root->value);
        preorderTraversal(root->left);
        preorderTraversal(root->right);
    }
}

void postorderTraversal(tree* root) {
    if (root != NULL) {
        postorderTraversal(root->left);
        postorderTraversal(root->right);
        printf("%d ", root->value);
    }
}

void freeTree(tree* root) {
    if (root != NULL) {
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}