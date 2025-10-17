#include<iostream>
#include<string>
#include <fstream>
using namespace std;

//Khoi tao cau truc luu thong tin hoc vien
struct hocvien_29_Duy {
	int ma_29_Duy;
	string ten_29_Duy;
	int ns_29_Duy;

	//cho nhap thong tin mot hoc vien
	void nhap_29_Duy() {
		cout << "Nhap ma hoc vien: "; cin >> ma_29_Duy;
		cin.ignore();
		cout << "Nhap ten hoc vien: "; getline(cin, ten_29_Duy);
		cout << "Nhap vao nam sinh: "; cin >> ns_29_Duy;
	}
};

//1.khoi tao cau truc Node
//1. khai bao cau truc Node
struct Node_29_Duy {
	hocvien_29_Duy info_29_Duy;
	Node_29_Duy* next_29_Duy, * previous_29_Duy;
};
//khai bao con tro first chua gia tri dia cho o nho dau tien trong danhsach
Node_29_Duy* first_29_Duy, * last_29_Duy;

//2. khoi tao danhsah rong
void init_29_Duy() {
	first_29_Duy = NULL;
	last_29_Duy = NULL;
}

//3 tao 1 danhsach lk kep
Node_29_Duy* creatNode_29_Duy(hocvien_29_Duy hv_29_Duy) {
	Node_29_Duy* p_29_Duy = new Node_29_Duy;
	p_29_Duy->info_29_Duy = hv_29_Duy;
	p_29_Duy->next_29_Duy = NULL;
	p_29_Duy->previous_29_Duy = NULL;
	return p_29_Duy;
}

//5. cho xuat 1 hocvien
void xuathv_29_Duy(hocvien_29_Duy  hv_29_Duy) {
	cout << "Ma hv:" << hv_29_Duy.ma_29_Duy << endl
		<< "Ten hv:" << hv_29_Duy.ten_29_Duy << endl
		<< "Nam sinh:" << hv_29_Duy.ns_29_Duy << endl
		<< "==========\n";
}

//5.cho xuat tat ca hocvien
//Duyet tu dau ve cuoi
void Process_list_29_Duy() {
	Node_29_Duy* p_29_Duy = first_29_Duy;
	while (p_29_Duy != NULL) {
		xuathv_29_Duy(p_29_Duy->info_29_Duy);
		p_29_Duy = p_29_Duy->next_29_Duy;
	}
}

//Duyet tu cuoi len dau
void Process_list_begin_last_29_Duy() {
	//Tao va gan gia tri con tro p = last
	Node_29_Duy* p_29_Duy = last_29_Duy;
	//cho con tro p chay den khi khac NULL
	while (p_29_Duy != NULL) {
		//cho xuat gia tri con tro p
		xuathv_29_Duy(p_29_Duy->info_29_Duy);
		//cap nhat dai chi con tro p bang con tro p truoc no
		p_29_Duy = p_29_Duy->previous_29_Duy;
	}
}

//4a.them vao dau danhsach
void Insert_first_29_Duy(hocvien_29_Duy hv_29_Duy) {
	//khoi tao con tro p kieu Node
	Node_29_Duy* p_29_Duy = creatNode_29_Duy(hv_29_Duy);
	//gan con tro p tro den next =first
	p_29_Duy->next_29_Duy = first_29_Duy;
	//kiem tra danh sach rong
	if (first_29_Duy == NULL)
		//neu danh sach rong. gan last= p
		last_29_Duy = p_29_Duy;
	else
		//neu danhsach khong rong. gan con tro first tro den prev = p
		first_29_Duy->previous_29_Duy = p_29_Duy;
	//gan heaad = con tro p hien tai
	first_29_Duy = p_29_Duy;
}

//4b.them vao cuoi ds
void Insert_last_29_Duy(hocvien_29_Duy hv_29_Duy) {
	//khoi tao con tro p kieu Node
	Node_29_Duy* p_29_Duy = creatNode_29_Duy(hv_29_Duy);
	//gan con tro p tro den prev = last
	p_29_Duy->previous_29_Duy = last_29_Duy;
	//ktra ds rong
	if (last_29_Duy == NULL)
		//neu rong thi gan gan first= p
		first_29_Duy = p_29_Duy;
	else
		//neu khong rong thi gan last tiep theo =p
		last_29_Duy->next_29_Duy = p_29_Duy;
	last_29_Duy = p_29_Duy;
}

void nhaphocvien_29_Duy() {
	//khoi tao bien so luong
	int sl_29_Duy;
	//in ra thong bao va cho nhap so luong hoc vien can them
	cout << "Nhap so luong hoc vien: "; cin >> sl_29_Duy;
	hocvien_29_Duy hv_29_Duy;
	for (int i = 1; i <= sl_29_Duy; i++) {
		cout << "nhap thong tin hoc vien thu " << i << endl;
		//goi ham nhap. cho nhap thong tin hoc vien
		hv_29_Duy.nhap_29_Duy();
		//khoi tao bien de lua chon
		int option_29_Duy;
		//in ra thong bao va cho nhap lua chon
		cout << "Ban muon them vao dau (1) hay cuoi (2)? Nhap lua chon: ";
		cin >> option_29_Duy;
		//kiem tra dieu kien va thuc hien cau lenh
		(option_29_Duy == 1) ? Insert_first_29_Duy(hv_29_Duy) : Insert_last_29_Duy(hv_29_Duy);
		cout << endl;
	}
	//cho xuat toan bo danh sach
	cout << "\nDanh sach hoc vien:\n";
	Process_list_29_Duy();

}

//Bai 1c doc file va luu vao danhsach
void doc_29_Duy() {
	//mo file de doc
	ifstream docfile_29_Duy("input.txt");
	//kiem tra xem file da mo hay chua va in ra thong bao
	if (!docfile_29_Duy.is_open()) {
		cerr << "\nKhong the mo file de doc\n";
		return;
	}
	//khai bao bien tmp de luu tam thong tin cua mot hoc vien
	hocvien_29_Duy tmp_29_Duy;
	//doc vao ma so hoc vien
	while (docfile_29_Duy >> tmp_29_Duy.ma_29_Duy) {
		//bo qua xuong dong
		docfile_29_Duy.ignore();
		//doc vao ten hoc vien
		getline(docfile_29_Duy, tmp_29_Duy.ten_29_Duy);
		//doc vao nam sinh cua hoc vien
		docfile_29_Duy >> tmp_29_Duy.ns_29_Duy;
		//bo qua xuong dong
		docfile_29_Duy.ignore();
		//them bien tmp vao cuoi danh sach
		Insert_last_29_Duy(tmp_29_Duy);
	}
	//in ra thong bao da doc file thanh cong
	cout << "\n===Doc danh sach hoc vien tu file ===\n";
	//dong file
	docfile_29_Duy.close();
}

int main() {
	//goi 2
	init_29_Duy();
	//khoi tao bien hv1 va hv2 kieu hocvien
	hocvien_29_Duy hv1_29_Duy, hv2_29_Duy;

	//gan thong tin hoc vien cho hv1
	hv1_29_Duy = { 22,"nguyen thi b",2007 };

	//gan thong tin hoc vien cho hv2
	hv2_29_Duy.ma_29_Duy = 11;
	hv2_29_Duy.ten_29_Duy = "nguyen van a";
	hv2_29_Duy.ns_29_Duy = 2005;

	//Bai 1a. goi 5
	xuathv_29_Duy(hv1_29_Duy);
	xuathv_29_Duy(hv2_29_Duy);

	//Bai 1b
	nhaphocvien_29_Duy();

	//Bai 1c
	doc_29_Duy();
	//cho xuat tat ca hocvien
	Process_list_29_Duy();
	cout << "\n\n\n";
	Process_list_begin_last_29_Duy();

	system("pause");
	return 0;
}