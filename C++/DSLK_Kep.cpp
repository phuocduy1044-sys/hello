#include <iostream>
using namespace std;

struct node {
	int info;
	node* next, * prev;
};

struct ds {
	node* head, * tail;
};

void init(ds& d) {
	d.head = d.tail = NULL;
}

node* taonode(int x) {
	node* p = new node;
	p->info = x;
	p->next = p->prev = NULL;
	return p;
}

void themdau(ds& d, int x) {
	node* p = taonode(x);
	if (d.head == NULL)  // danh sách r?ng
		d.head = d.tail = p;
	else {
		p->next = d.head;
		d.head->prev = p;
		d.head = p;
	}
	cout << "Them " << x << " vao dau thanh cong\n";
}


// Thêm vào cu?i
void themcuoi(ds& d, int x) {
	node* p = taonode(x);
	if (d.tail == NULL)  // danh sách r?ng
		d.head = d.tail = p;
	else {
		d.tail->next = p;
		p->prev = d.tail;
		d.tail = p;
	}
	cout << "Them " << x << " vao cuoi thanh cong\n";
}
void themtruoc(ds& d, int x,int gtri) {
	if (d.head->info == gtri) {
		themdau(d, x);
		cout << "Them " << x << " truoc " << gtri << "thanh cong\n";
		return;
	}
	node* p = d.head;
	while (p != NULL) {
		if (p->info == gtri) {
			node* tmp = taonode(x);
			tmp->next = p;
			tmp->prev = p->prev;
			p->prev->next = tmp;
			p->prev = tmp;
			cout << "Them " << x << " truoc " << gtri << "thanh cong\n";
			return;
		}
		p = p->next;
	}
	cout << "Khong tim thay " << gtri << "de them \n";
}

void themsau(ds& d, int x, int gtri) {
	if (d.tail->info == gtri) {
		themcuoi(d, x);
		cout << "Them " << x << " sau " << gtri << "thanh cong\n";
		return;
	}
	node* p = d.head;
	while (p != NULL) {
		if (p->info == gtri) {
			node* tmp = taonode(x);
			tmp->prev = p;
			tmp->next = p->next;
			p->next->prev = tmp;
			p->next = tmp;
			cout << "Them " << x << " sau " << gtri << "thanh cong\n";
			return;
		}
		p = p->next;
	}
	cout << "Khong tim thay " << gtri << "de them \n";
}

int xoadau(ds& d, int x) {
	if (d.head == NULL) 
		return 0;
	node* p = d.head;
	d.head = d.head->next;
	if (d.head == NULL)
		d.tail = NULL;
	else 
		d.head->prev = NULL;
	delete p;
	return 1;

}

int xoacuoi(ds& d, int x) {
	if (d.head == NULL) 
		return 0;
	node* p = d.tail;
	d.tail = d.tail->prev;
	if (d.tail == NULL)
		d.head = NULL;
	else 
		d.tail->next = NULL;
	delete p;
	return 1;
}

void xoatruoc(ds& d, int x, int gtri) {
	if (d.head == NULL) {
		cout << "Danh sach rong\n";
		return;
	}
	node* p = d.head;
	while (p != NULL) {
		if (p->info == gtri) {
			node* tmp = p->prev;
			if (tmp == NULL) {     // t?c là p chính là head, ko có node tr??c
				cout << "Khong co node nao truoc " << gtri << endl;
				return;
			}

			if(tmp->prev != NULL)
				tmp->prev->next = p;
			else
				d.head = p;
			p->prev = tmp->prev;
			delete tmp;
			cout << "Xoa truoc " << gtri << " thanh cong\n";
			return;
		}
		p = p->next;
	}
	cout << "Khong tim thay " << gtri << endl;
}

void xoasau(ds& d, int gtri) {
	if (d.head == NULL) {
		cout << "Danh sach rong\n";
		return;
	}
	if (d.head == d.tail){
		cout << "Danh sach co 1 phan tu. Khong the xoa sau"<<gtri<<endl;
		return;
}
	node* p = d.head;
	while (p != NULL) {
		if (p->info == gtri) {
			node* tmp = p->next;
			if (tmp == NULL) {
				cout << "Khong co node nao sau " << gtri << endl;
				return;
			}
			p->next = tmp->next;
			if (tmp->next != NULL)
				tmp->next->prev = p;
			else
				d.tail = p;
			delete tmp;
			cout << "Xoa sau " << gtri << " thanh cong\n";
			return;
		}
		p = p->next;
	}
	cout << "Khong tim thay " << gtri << endl;
}
 
void xuatall(ds d) {
	node* p = d.head;
	while (p != NULL) {
		cout << p->info << " ";
		p = p->next;
	}
}