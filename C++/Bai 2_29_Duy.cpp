#include <iostream>
#include <string>
#include <fstream>
using namespace std;

//khoi tao cau truc nhan vien
struct nhanvien_29_Duy {
	string ten_29_Duy;
	int luong_29_Duy;
	string chucvu_29_Duy;
	string que_29_Duy;
};

//1. khai bao cau truc Node
struct Node_29_Duy {
	nhanvien_29_Duy info_29_Duy;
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
Node_29_Duy* creatNode_29_Duy(nhanvien_29_Duy nv_29_Duy) {
	Node_29_Duy* p_29_Duy = new Node_29_Duy;
	p_29_Duy->info_29_Duy = nv_29_Duy;
	p_29_Duy->next_29_Duy = NULL;
	p_29_Duy->previous_29_Duy = NULL;
	return p_29_Duy;
}
//4a.them vao dau danhsach
void Insert_first_29_Duy(nhanvien_29_Duy nv_29_Duy) {
	//khoi tao con tro p kieu Node
	Node_29_Duy* p_29_Duy = creatNode_29_Duy(nv_29_Duy);
	p_29_Duy->next_29_Duy = first_29_Duy;
	//gan con tro p tiep theo = first
	//neu danh sach khong rong. them vao truoc p
	if (first_29_Duy != NULL)
		first_29_Duy->previous_29_Duy = p_29_Duy;
	else
		//neu danh sach rong. gan last= p
		last_29_Duy = p_29_Duy;
	//gan heaad = con tro p hien tai
	first_29_Duy = p_29_Duy;
}

//5. xuat thong tin cua mot nhanvien
void xuatnv_29_Duy(nhanvien_29_Duy nv_29_Duy) {
	cout << "Ho ten:" << nv_29_Duy.ten_29_Duy
		<< "\nLuong:" << nv_29_Duy.luong_29_Duy
		<< "\nChuc vu:" << nv_29_Duy.chucvu_29_Duy
		<< "\nQue Quan:" << nv_29_Duy.que_29_Duy
		<< "\n------\n";
}

//xuat thong tin cua tat ca nhanvien
//Duyet tu dau ve cuoi
void Process_list_29_Duy() {
	Node_29_Duy* p_29_Duy = first_29_Duy;
	while (p_29_Duy != NULL) {
		xuatnv_29_Duy(p_29_Duy->info_29_Duy);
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
		xuatnv_29_Duy(p_29_Duy->info_29_Duy);
		//cap nhat dai chi con tro p bang con tro p truoc no
		p_29_Duy = p_29_Duy->previous_29_Duy;
	}
}

//Cau 1.doc danh sach nhanvien tu file vao dslk
void doc_29_Duy() {
	//mo file de doc
	ifstream docfile_29_Duy("input1.txt");
	//kiem tra file da mo hay chua. neu chua thi in ra thong bao va ket thuc
	if (!docfile_29_Duy.is_open()) {
		cerr << "Khong the mo file de doc\n";
		return;
	}
	//tao bien nv kieu nhanvien
	nhanvien_29_Duy nv_29_Duy;
	//cho doc tung thong tin co ban cua nhanvien vao bien nv
	//doc vao ten nhanvien
	while (getline(docfile_29_Duy, nv_29_Duy.ten_29_Duy)) {
		//doc vao luong nhanvien
		docfile_29_Duy >> nv_29_Duy.luong_29_Duy;
		//bo qua ky tu
		docfile_29_Duy.ignore();
		//doc vao chuc vu nhanvien
		getline(docfile_29_Duy, nv_29_Duy.chucvu_29_Duy);
		//doc vao que nhanvien
		getline(docfile_29_Duy, nv_29_Duy.que_29_Duy);
		//them thong tin nhanvien vao dau danh sach
		Insert_first_29_Duy(nv_29_Duy);
	}
	//in ra thong bao da doc file thanh cong
	cout << "Danh sach nhan vien\n"
		<< "3a: doc file nhan vien ===============\n";
	//dong file
	docfile_29_Duy.close();
}

//dao danhsach
void daods_29_Duy() {
	//tao va gan gia tri con tro p kieu Node= first 
	Node_29_Duy* p_29_Duy = first_29_Duy;
	//tao va gan gia tri con tro last kieu Node=NULL
	Node_29_Duy* q_29_Duy = NULL;
	swap(first_29_Duy, last_29_Duy);
	//dao nguoc cac gia tri cua danhsach den het danhsach 
	while (p_29_Duy != NULL) {
		//tao va gan gia tri con tro tmp kieu Node = con tro p vitri tiep theo
		//de luu tam thong tin cua nhan vien
		q_29_Duy = p_29_Duy->previous_29_Duy;
		//gan gia tri con tro p vitri tiep theo= con tro last
		p_29_Duy->previous_29_Duy = q_29_Duy->next_29_Duy;
		//cap nhat gia tri con tro last =gia tri con tro p vi tri hien tai
		p_29_Duy->next_29_Duy = q_29_Duy;
		//cap nhat gia tri con tro p vitri= gia tri con tro tmp
		p_29_Duy = q_29_Duy->previous_29_Duy;
	}
	//cap nhat gia tri con tro first= con tro last
	first_29_Duy = q_29_Duy;
}

//Cau 2a timkiem dua tren khoang luong
int timkiemluong(int min_29_Duy, int max_29_Duy) {
	//kiem tra danh sach co rong hay khong. neu co in ra thong bao va ket thuc
	if (first_29_Duy == NULL) {
		cout << "\n Danh sach rong\n";
		return 0;
	}
	//khoi tao bien co luu ket qua tim kiem
	int flag_29_Duy = 0;
	//tao va gan gia tri con tro p = first
	Node_29_Duy* p_29_Duy = first_29_Duy;
	//Duyet tat ca ptu co trong danhsach
	while (p_29_Duy != NULL) {
		//kiem tra khoang luong nam trong khoang (min,max) khong
		//neu thay thi cho xuat thong tin va cap nhat gia tri bien co
		if (p_29_Duy->info_29_Duy.luong_29_Duy >= min_29_Duy
			&& p_29_Duy->info_29_Duy.luong_29_Duy <= max_29_Duy) {
			xuatnv_29_Duy(p_29_Duy->info_29_Duy);
			//cap nhat gia tri bien co
			flag_29_Duy = 1;
		}
		//cap nhat gia tri con tro p hien tai = con tro p tiep theo
		p_29_Duy = p_29_Duy->next_29_Duy;
	}
	//tra ve gia tri con tro
	return flag_29_Duy;
}

//ham tach ho theo ho ten
string tachho_29_Duy(string name_29_Duy) {
	//tao va gan bien ho=rong
	string ho_29_Duy = "";
	//duyet cac ptu co trong ten. tu dau khi gap khoang cach=ho
	for (int i = 0; i < name_29_Duy.length(); i++) {
		if (name_29_Duy[i] == ' ')
			break;
		//tich luy ptu vao phia sau
		ho_29_Duy += name_29_Duy[i];
	}
	//tra ve ho
	return ho_29_Duy;
}
//Cau 2b timkiem dua tren ho 
int timkiemho(string hoct_29_Duy) {
	//kiem tra danh sach co rong hay khong. neu co in ra thong bao va ket thuc
	if (first_29_Duy == NULL) {
		cout << "\n Danh sach rong\n";
		return 0;
	}
	//khoi tao bien co luu ket qua tim kiem
	int flag_29_Duy = 0;
	//tao va gan gia tri con tro p = first
	Node_29_Duy* p_29_Duy = first_29_Duy;
	//Duyet tat ca ptu co trong danhsach
	while (p_29_Duy != NULL) {
		//tao va gan bien ho= gia tri ham tach ho tra ve
		string ho_29_Duy = tachho_29_Duy(p_29_Duy->info_29_Duy.ten_29_Duy);
		//kiem tra xem ho co bang ho ta can ten khong. neu bang thi cho xuat thong tin
		if (ho_29_Duy == hoct_29_Duy) {
			xuatnv_29_Duy(p_29_Duy->info_29_Duy);
			flag_29_Duy = 1;
		}
		//cap nhat gia tri con tro p hien tai = con tro p tiep theo
		p_29_Duy = p_29_Duy->next_29_Duy;
	}
	//tra ve gia tri con tro
	return flag_29_Duy;
}

//ham tach ten theo ho ten
string tachten_29_Duy(string name_29_Duy) {
	//tao va gan bien ten= rong
	string ten_29_Duy = "";
	//duyet cac ptu co trong ten. tu cuoi den khi gap khoang trang
	for (int i = name_29_Duy.length() - 1; i >= 0; i--) {
		if (name_29_Duy[i] == ' ')
			break;
		//tich luy ptu vao phia truoc
		ten_29_Duy = name_29_Duy[i] + ten_29_Duy;
	}
	//tra ve ten tach tu name
	return ten_29_Duy;
}

//Cau 3. sap xep danhsach theo ten va luong
void sapxep_29_Duy() {
	//thuat toan Bubble Sort cua danhsach lkd
	for (Node_29_Duy* i = first_29_Duy; i != NULL; i = i->next_29_Duy)
		for (Node_29_Duy* j = i->next_29_Duy; j != NULL; j = j->next_29_Duy) {
			//tao va gan bien name1= ket qua tu ham tach ten con tro i
			string name1_29_Duy = tachten_29_Duy(i->info_29_Duy.ten_29_Duy);
			//tao va gan bien name2= ket qua tu ham tach ten con tro j
			string name2_29_Duy = tachten_29_Duy(j->info_29_Duy.ten_29_Duy);
			//so sanh xem gia tri name1 co lon hon name2 khong. neu co thi hoan doi gia tri.
			if (name1_29_Duy > name2_29_Duy)
				swap(i->info_29_Duy, j->info_29_Duy);
			//so sanh 2 name co giong nhau khong
			if (name1_29_Duy == name2_29_Duy)
				//neu co thi hoan doi gia tri no theo luong giam dan
				if (i->info_29_Duy.luong_29_Duy < j->info_29_Duy.luong_29_Duy)
					swap(i->info_29_Duy, j->info_29_Duy);
		}
}

//cho ghi vao file cac thong tin co ban cua nhan vien
void ghifile(ofstream& ghi_29_Duy, nhanvien_29_Duy nv_29_Duy) {
	ghi_29_Duy << "Ho ten:" << nv_29_Duy.ten_29_Duy
		<< "\nLuong:" << nv_29_Duy.luong_29_Duy
		<< "\nChuc vu:" << nv_29_Duy.chucvu_29_Duy
		<< "\n---------------\n";
}

//Cau 4. gom nhom theo ten va ghi vao fiile
void gomnhomtheoque() {
	//Mo file de ghi
	ofstream ghi_29_Duy("output.txt");
	//kiem tra file da mo hay chua. neu chua thi thong bao va ket thuc
	if (!ghi_29_Duy.is_open()) {
		cerr << "Khong the mo file de ghi\n";
		return;
	}
	//duyet cac ptu co trong danhsach
	for (Node_29_Duy* i = first_29_Duy; i != NULL; i = i->next_29_Duy) {
		//tao bien co de danh dau nhanvien da ghi vao file
		int co_29_Duy = 0;
		//tao bien qq de rut ngan code
		string qq_29_Duy = i->info_29_Duy.que_29_Duy;
		//duyet cac phan tu dung truoc "i" de kiem tra
		// neu in roi thi thay doi gia tri bien co va thoat vong lap
		for (Node_29_Duy* j = first_29_Duy; j != i; j = j->next_29_Duy)
			if (j->info_29_Duy.que_29_Duy == qq_29_Duy) {
				co_29_Duy = 1;
				break;
			}
		//neu bien co =0(chua ghi). thi cho ghii thong tin cua nhan vien vao file
		if (!co_29_Duy) {
			ghi_29_Duy << "=== Danh sach nhan vien que o: " << qq_29_Duy << " ===\n";
			for (Node_29_Duy* j = i; j != NULL; j = j->next_29_Duy)
				if (j->info_29_Duy.que_29_Duy == qq_29_Duy)
					ghifile(ghi_29_Duy, j->info_29_Duy);
		}
	}
	//in ra thongg bao da ghi file thanh cong va dong file	
	cout << "Da ghi file gom nhom theo que quan vao file 'output.txt'\n";
	ghi_29_Duy.close();
}

int main() {
	//Goi 2
	init_29_Duy();

	//Cau 1
	doc_29_Duy();
	//cho xuat tat ca nhanvien
	Process_list_29_Duy();
	cout << "\n\n\n";
	Process_list_begin_last_29_Duy();

	//Cau 2
	//dao danhsach cho dung output
	daods_29_Duy();
	//in ra thong bao va goi Cau 2a
	cout << "2a. Tim nv trong khoang 333-666 ===========\n"
		<< "tim NV co luong nam trong khoang luong_1 va luong_2\n";
	cout << (!timkiemluong(333, 666) ? "Khong tim thay\n" : "");
	//in ra thong bao va goi Cau 2b
	cout << "2b.----tim NV co ten : nguyen---\n";
	cout << (!timkiemho("nguyen") ? "Khong tim thay\n" : "");

	//Cau 4
	//dao danhsach cho dung output
	daods_29_Duy();
	cout << "--- Gom nhom theo que quan va ghi file ----\n";
	gomnhomtheoque();

	//Cau 3
	cout << "=== Danh sach sau ghi sap xep theo ten va luong ===\n";
	sapxep_29_Duy();
	Process_list_29_Duy();
	Process_list_begin_last_29_Duy();

	system("pause");
	return 0;
}