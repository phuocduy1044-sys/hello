#include <iostream>
#include <string>
#include <fstream>
using namespace std;

struct phim {
	string ten;
	int ma, nam;
};

struct node {
	phim info;
	node* next;
};
node* head;

void init() {
	head = NULL;
}

node* taonode(phim x) {
	node* p = new node;
	p->info = x;
	p->next = NULL;
}

void themcuoi(phim x) {
	node* p = taonode(x);
	if (head == NULL)
		head = NULL;
	else {
		node* last = head;
		while (last->next!=NULL)

	}
}