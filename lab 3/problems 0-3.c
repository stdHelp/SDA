#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* create_node(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void print_list(Node* h) {
    while (h) {
        printf("%d ", h->data);
        h = h->next;
    }
    printf("\n");
}

Node* add_str(Node* h,int data) {
    Node* newNode = createNode(data);
    newNode->next = h;
    return newNode;
}

Node* add_end(Node* h,int data) {
    Node* newNode = createNode(data);
    if (!h) return newNode;
    
    Node* t = h;
    while (t->next) {
        t = t->next;
    }
    t->next = newNode;
    return h;
}

Node* rem_str(Node* h) {
    if (!h) return NULL;
    Node* temp = h->next;
    free(h);
    return temp;
}

Node* rem_end(Node* h, int v) {
    if (!h) return NULL;
    
    if (h->data == v) {
        Node* temp = h->next;
        free(h);
        return temp;
    }
    
    Node* c = h;
    while (c->next && c->next->data != v) {
        c = c->next;
    }
    
    if (c->next) {
        Node* temp = c->next;
        c->next = c->next->next;
        free(temp);
    }
    
    return h;
}
//    1
Node* invere(Node* h) {
    Node* prev = NULL;
    Node* c = h;
    Node* next = NULL;
    
    while (c) {
        next = c->next;
        c->next = prev;
        prev = c;
        c = next;
    }
    return prev;
}

Node* ev_seq(Node* h, int k) {
    Node* res = NULL;
    int idx = 1;
    int str = -1;
    int len = 0;
    Node* c = h;
    
    while (c) {
        if (c->data % 2 == 0) {
            if (len == 0) {
                str = idx;
            }
            len++;
        } else {
            if (len >= k) {
                rezultat = add_end(res, str);
                rezultat = add_end(res, idx - 1);
            }
            len = 0;
        }
        idx++;
        c = c->next;
    }
    
    if (len >= k) {
        res = add_end(res, str);
        res = add_end(res, idx - 1);
    }
    
    return res;
}

void print_mid(Node* h) {
    if (!h) return;
    
    Node* slow = h;
    Node* fast = h;
    
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    
    printf("%d\n", slow->data);
}