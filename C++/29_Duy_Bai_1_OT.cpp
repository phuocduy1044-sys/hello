#include <iostream>
using namespace std;

//Khai bao cau cau tru Node
struct Node  {
	//Khai bao gia tri node
	int info ;
	//Khai bao con tro node
	Node * next ;
};

//Khai bao con tro dau danh sach
struct DSLKD  {
	Node * head ;

};

//Khoi tao danh sach rong
void init (DSLKD & ds ) {
	ds .head  = NULL;
}

//Khai bao kich thuoc toi da va so luong phan tu
int maxsize  = 0, dem  = 0;

//ham kiem soat nhap
void ksn (string a , int& x , int min , int max ) {
	do {
		cout << a  << " :"; cin >> x ;
		if (x <min  || x >max )
			cout << "Nhap sai, vui long nhap lai!\n";
		else
			break;
	} while (1);
}

//ham khoi tao node voi gia tri x
Node * createnode (int x ) {
	//Khoi tao node moi
	Node * p  = new Node ;
	//gan gia tri node = x
	p ->info  = x ;
	//gan node p tro next = NULL
	p ->next  = NULL;
	//tra ve node p
	return p ;
}

// Ham xuat danh sach ra man hinh
void xuatDanhSach (Node * head ) {
	// Con tro tam de duyet danh sach
	Node * p  = head ;
	cout << "Danh sach: ";
	// Lap den khi het danh sach
	while (p  != NULL) {
		//xuat cac phan tu cach nhau dau cham cach
		cout << p ->info  << " ";
		//cap nhat gia tri node p
		p  = p ->next ;
	}
	cout << endl;
}

//them vao dau danh sach
void themdau (Node *& head , int x ) {
	//tao node p gan bang gia tri ham tao node voi gia tri x tra ve
	Node * p  = createnode (x );
	//gan node p tro next bang head
	p ->next  = head ;
	//gan node head = node p
	head  = p ;
	//in ra thong bao va tang bien dem so luong them 1
	cout << "Them vao dau danh sach thanh cong\n";
	dem ++;
}

//them vao cuoi danh sach
void themcuoi (Node *& head , int x ) {
	//tao node p gan bang gia tri ham tao node voi gia tri x tra ve
	Node * p  = createnode (x );
	//Kiem tra danh sach rong
	if (head  == NULL)
		//gan node head = node p
		head  = p ;
	else {
		//tao node last va gan bang head
		Node * last  = head ;
		//cho node last chay den cuoi danh sach
		while (last ->next  != NULL)
			//cap nhat con tro last
			last  = last ->next ;
		//gan node last tro next bang node p
		last ->next  = p ;
	}
	//in ra thong bao va tang bien dem so luong them 1
	cout << "Them vao cuoi danh sach thanh cong\n";
	dem ++;
}

//sao xep tang bubble sort
void sapxeptang (Node * head ) {
	for (Node * i  = head ; i  != NULL; i  = i ->next )
		for (Node * j  = i ->next ; j  != NULL; j  = j ->next )
			//neu gia tri node i lon hon gia tri node j
			if (i ->info  > j ->info )
				//hoan doi gia tri 2 node
				swap(i ->info , j ->info );

}
//sao xep giam bubble sort
void sapxepgiam (Node * head ) {
	for (Node * i  = head ; i  != NULL; i  = i ->next )
		for (Node * j  = i ->next ; j  != NULL; j  = j ->next )
			//neu gia tri node i be hon gia tri node j
			if (i ->info  < j ->info )
				//hoan doi gia tri 2 node
				swap(i ->info , j ->info );

}
//ham nhap va lua chon them dau them cuoi
void them (Node *& head ) {
	//tao bien cho nguoi dung nhap,
	int opt , x ;
	//in ra thong bao va cho nguoi dung nhap vao gia tri
	cout << "\nNhap vao gia tri ban muon them: "; cin >> x ;
	//in ra thong bao va cho nguoi dung lua chon them dau hay them cuoi danh sach
	ksn ("Ban muon them dau hay cuoi danh sach (1/0)", opt , 0, 1);
	if (opt )
		//neu 1 thi them vao dau danh sach
		themdau (head , x );
	else
		//neu 0 thi them vao cuoi danh sach
		themcuoi (head , x );
}

int main() {
	DSLKD  ds ;
	init (ds );
	int opt , n ;
	while (1) {
		cout << "==========Menu=======\n"
			<< "1. Nhap so luong phan tu\n"
			<< "2. Xuat danh sach\n"
			<< "3. Them nhieu phantu vao danh sach\n"
			<< "4. Them 1 phan tu vao danh sach\n"
			<< "5. Sap xep danh sach tang dan\n"
			<< "6. Sap xep danh sach giam dan\n"
			<< "7. Thoat\n"
			<< "Nhap lua chon cua ban: "; cin >> opt ;
		switch (opt ) {
		case 1:cout << "Nhap vao so luong phan tu: "; cin >> maxsize ;
			break;
		case 2:
			if (!dem )
				cout << "Danh sach rong\n";
			else
				xuatDanhSach (ds .head );
			break;
		case 3:
			if (!maxsize )
				cout << "Ban chua nhap kich thuoc\n";
			else {
				ksn ("Nhap so luong ptu ban muon them", n , 0, maxsize  - dem );
				for (int i  = 0; i  < n ; i ++)
					them (ds .head );
			}
			break;
		case 4:
			if (dem  < maxsize )
				them (ds .head );
			else
				cout << "Dat so luong toi da khong the them\n";
			break;
		case 5:
			cout << "Danh sach sau khi sap xep tang dan\n";
			sapxeptang (ds .head );
			xuatDanhSach (ds .head );
			break;
		case 6:
			cout << "Danh sach sau khi sap xep giam dan\n";
			sapxepgiam (ds .head );
			xuatDanhSach (ds .head );
			break;
		case 7: return 0;
		default: cout << "Lua chon cua ban khong hop le\n";
		}
		system("pause");
		system("cls");
	}
}



