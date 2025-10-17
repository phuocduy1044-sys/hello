#include <iostream>
using namespace std;

struct node {
	int info;
	node* next;
};

struct ds {
	node* head;
};

void bubbleSort(ds& d) {
    for (node* i = d.head; i != NULL; i = i->next) 
        for (node* j = i->next; j != NULL; j = j->next) 
            if (i->info > j->info) 
                swap(i->info, j->info);
}

void selectionSort(ds& d) {
    for (node* i = d.head; i != NULL; i = i->next) {
        node* minNode = i;
        for (node* j = i->next; j != NULL; j = j->next) 
            if (j->info < minNode->info) 
                minNode = j;
        swap(i->info, minNode->info);
    }
}

void insertionSort(ds& d) {
    node* sorted = NULL;  // danh sách đã sắp xếp
    node* current = d.head;

    while (current != NULL) {
        node* next = current->next; // lưu node tiếp theo
        // chèn current vào sorted
        if (sorted == NULL || current->info < sorted->info) {
            // chèn đầu
            current->next = sorted;
            sorted = current;
        }
        else {
            // tìm vị trí chèn
            node* p = sorted;
            while (p->next != NULL && p->next->info < current->info) {
                p = p->next;
            }
            current->next = p->next;
            p->next = current;
        }
        current = next; // chuyển qua node tiếp theo trong danh sách gốc
    }

    d.head = sorted; // cập nhật lại đầu
}
