#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <stdlib.h>

struct lnode {
    int data;
    struct lnode *next;
} *head, *visit;

void llist_add(struct lnode **q, int num);
void llist_selection_sort(void);
void llist_print(void);

int main() {
    const int MAX = 10;
    struct lnode *newnode = nullptr;

    for (int i = 0; i < MAX; i++) {
        llist_add(&newnode, (rand() % 100));
    }

    head = newnode;
    std::cout << "До сортировки:\n";
    llist_print();
    std::cout << "После:\n";
    llist_selection_sort();
    llist_print();

    return 0;
}

void llist_add(struct lnode **q, int num) {
    struct lnode *temp;
    temp = *q;
    if(*q == nullptr) {
        *q = malloc(sizeof(struct lnode));
        temp = *q;
    } else {
        while (temp->next != nullptr) {
            temp = temp->next;
        }

        temp->next = malloc(sizeof(struct lnode));
        temp = temp->next;
    }

    temp->data = num;
    temp->next = nullptr;
}

void llist_print(void) {
    visit = head;
    while (visit != nullptr) {
        std::cout << visit->data << " ";
        visit = visit->next;
    }
    printf("\n");
}

void llist_selection_sort(void) {
    struct lnode *a = nullptr;
    struct lnode *b = nullptr;
    struct lnode *c = nullptr;
    struct lnode *d = nullptr;
    struct lnode *tmp = nullptr;

    a = c = head;

    while (a->next != nullptr) {
        d = b = a->next;
        while (b != nullptr) {
            if (a->data > b->data) {
                if (a->next == b) {
                    if (a == head) {
                        a->next = b->next;
                        b->next = a;
                        tmp = a;
                        a = b;
                        b = tmp;
                        head = a;
                        c = a;
                        d = b;
                        b = d->next;
                    } else {
                        a->next = b->next;
                        b->next = a;
                        c->next = b;
                        tmp = a;
                        a = b;
                        b = tmp;
                        d = b;
                        b = b->next;
                    }
                } else {
                    if (a == head) {
                        tmp = b->next;
                        b->next = a->next;
                        a->next = tmp;
                        d->next = a;
                        tmp = a;
                        a = b;
                        b = tmp;
                        d = b;
                        b = b->next;
                        head = a;
                    } else {
                        tmp = b->next;
                        b->next = a->next;
                        a->next = tmp;
                        c->next = b;
                        d->next = a;
                        tmp = a;
                        a = b;
                        b = tmp;
                        d = b;
                        b = b->next;
                    }
                }
            } else {
                d = b;
                b = b->next;
            }
        }
        c = a;
        a = a->next;
    }
}
