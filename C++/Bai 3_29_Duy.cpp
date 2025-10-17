#include <iostream>
#include <iomanip>
using namespace std;

//1. khai bao cau truc Node
struct Node_29_Duy {
	double info_29_Duy;
	Node_29_Duy* next_29_Duy, * previous_29_Duy;
};
//khai bao con tro first chua gia tri dia cho o nho dau tien trong danhsach
Node_29_Duy* first_29_Duy, * last_29_Duy;

//2. khoi tao danhsah rong
void init_29_Duy() {
	first_29_Duy = NULL;
	last_29_Duy = NULL;
}
//3. tao danhsach lk kep
Node_29_Duy* creatNode_29_Duy(double x_29_Duy) {
	Node_29_Duy* p_29_Duy = new Node_29_Duy;
	p_29_Duy->info_29_Duy = x_29_Duy;
	p_29_Duy->next_29_Duy = NULL;
	p_29_Duy->previous_29_Duy = NULL;
	return p_29_Duy;
}
//4a.them vao dau danhsach
void Insert_first_29_Duy(double x_29_Duy) {
	//khoi tao con tro p kieu Node
	Node_29_Duy* p_29_Duy = creatNode_29_Duy(x_29_Duy);
	//gan con tro p tiep theo = first
	p_29_Duy->next_29_Duy = first_29_Duy;
	//neu danh sach khong rong. them vao truoc p
	if (first_29_Duy != NULL)
		first_29_Duy->previous_29_Duy = p_29_Duy;
	else
		//neu danh sach rong. gan last= p
		last_29_Duy = p_29_Duy;
	//gan heaad = con tro p hien tai
	first_29_Duy = p_29_Duy;
}


//in ra thong bao va cho xuat danhsach. moi phan tu cach nhau 1 dau tab
void Process_list_29_Duy() {
	cout << "\n===Xuat danh sach lien ket==\t";
	Node_29_Duy* p_29_Duy = first_29_Duy;
	for (; p_29_Duy != NULL; p_29_Duy = p_29_Duy->next_29_Duy)
		cout << p_29_Duy->info_29_Duy << "\t";
}

//nhap phan tu tu ban phim vao danhsach
void nhapdslk_29_Duy() {
	//cho xuat thong bao
	cout << "\n===Tao 1 danh sach lien ket==\n";
	//Khoi tao bien so luong
	int sl_29_Duy;
	//in ra thong bao va cho nguoi dung nhap vao so luong phan tu 
	cout << "Nhap n: "; cin >> sl_29_Duy;
	//tao va gan gia tri con tro p kieu Node = first
	Node_29_Duy* p_29_Duy = first_29_Duy;
	for (int i = 0; i < sl_29_Duy; i++) {
		//khai bao bien tmp cho nguoi dung nhap vao
		double tmp_29_Duy;
		//in ra thong bao va cho nguoi dung nhap gia tri
		cout << "Nhap x: "; cin >> tmp_29_Duy;
		//Goi 4b
		Insert_first_29_Duy(tmp_29_Duy);
	}
}

//tinh tong cac phan tu co trong danhsach
double tinhtong_29_Duy() {
	//khoi tao va gan bien tmp kieu double =0. 
	double tmp_29_Duy = 0;
	//tao va gan bien p kieu Node = first
	Node_29_Duy* p_29_Duy = first_29_Duy;
	//cho bien p chay den khi khac NULL
	for (; p_29_Duy != NULL; p_29_Duy = p_29_Duy->next_29_Duy)
		//cong tich luy phan tu vao bien tmp
		tmp_29_Duy += p_29_Duy->info_29_Duy;
	return tmp_29_Duy;
}

//dem cac phan tu co gia tri am tron danhsach
int dem_29_Duy() {
	//tao va gan bien count =0. dem cac so am trong danhsach
	int count = 0;
	//tao va gan con tro p kieu Node =first
	Node_29_Duy* p_29_Duy = first_29_Duy;
	//cho con tro p chay den khi khac NULL
	for (; p_29_Duy != NULL; p_29_Duy = p_29_Duy->next_29_Duy)
		//so sanh gia tri con tro p co <0 hay khong
		if (p_29_Duy->info_29_Duy < 0)
			//neu thoa thi +1 vao bien count
			count++;
	//tra ve ket qua dem duoc
	return count;
}

//tim gia tri lon nhat trong danhsach
int timmax_29_Duy(double& tmp_29_Duy) {
	if (first_29_Duy == NULL) {
		cout << "\nDanh sach rong\n";
		return 0;
	}


	//tao va gan gia tri con tro p = first
	Node_29_Duy* p_29_Duy = first_29_Duy;
	//tao va gan gia tri bien tmp kieu double = gia tri con tro p 
	double tmp_29_Duy = p_29_Duy->info_29_Duy;
	//cho con tro p chay den khi khac NULL
	for (; p_29_Duy != NULL; p_29_Duy = p_29_Duy->next_29_Duy)
		//so sanh gia tri con tro p co lon hon gia tri bien tmp khong
		if (p_29_Duy->info_29_Duy > tmp_29_Duy)
			//neu thoa thi gan bien tmp = gia tri con tro p
			tmp_29_Duy = p_29_Duy->info_29_Duy;
	//tra ve ket qua lon nhat trong danh sach
	return 1;

}

int main() {
	//goi 2
	init_29_Duy();
	//goi ham nhap danhsach
	nhapdslk_29_Duy();
	//goi ham xuat danhsach
	Process_list_29_Duy();

	//in ra thong bao va cho xuat ket qua ham tinh tong
	double tmp_29_Duy = tinhtong_29_Duy();
	cout << "\n==Ket qua ham tinh tong: ";
	//kiem tra xem ket qua tra ve-ket qua lam tron co be hon 0 hay khong
	if (tmp_29_Duy - round(tmp_29_Duy) < 1e-9)
		//neu thoa thi tra ve la so nguyen
		cout << (int)tmp_29_Duy;
	else
		//neu khong thoa thi tra ve gia tri thap phan den chu so thap phan den nhat
		cout << fixed << setprecision(1) << tmp_29_Duy;

	//in ra thong bao + ket qua. ham dem so am
	cout << "\n==So luong gia tri am : " << dem_29_Duy();

	//in ra thong bao va ket qua. ham tim gia tri lon nhat
	double tmp1_29_Duy;
	if (!timmax_29_Duy(tmp1_29_Duy)) {
		cout << "\nDanh sach rong\n";
		return 0;
	}
	else
		cout << "\n==Gia tri lon nhat : " << tmp1_29_Duy << endl;
	system("pause");
	return 0;
}