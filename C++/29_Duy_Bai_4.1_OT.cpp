#include <iostream>
using namespace std;

//cau truc phan so
struct phanso_29_Duy{
	int tu_29_Duy, mau_29_Duy;
};

//cau truc node
struct Node_29_Duy{
	phanso_29_Duy info_29_Duy;
	Node_29_Duy* next_29_Duy;
};

Node_29_Duy* head_29_Duy;
//ham khoi tao
void init_29_Duy(){
	head_29_Duy = NULL;
}

//ham tao node
Node_29_Duy* taonode_29_Duy(phanso_29_Duy ps_29_Duy){
	//cap phat cho node moi
	Node_29_Duy* p_29_Duy = new Node_29_Duy;
	//gan gia tri cho node
	p_29_Duy->info_29_Duy = ps_29_Duy;
	p_29_Duy->next_29_Duy = NULL;
	//tra ve con tro tro toi node 
	return p_29_Duy;
}

//ham them cuoi
void themcuoi_29_Duy(phanso_29_Duy ps_29_Duy){
	//tao node
	Node_29_Duy* p_29_Duy = taonode_29_Duy(ps_29_Duy);
	//neu rong thi gan vao head luon
	if (head_29_Duy == NULL){
		head_29_Duy = p_29_Duy;
	}
	//neu khong rong
	else{
		//duyet den node cuoi
		Node_29_Duy* tmp_29_Duy = head_29_Duy;
		while (tmp_29_Duy->next_29_Duy != NULL)
			tmp_29_Duy = tmp_29_Duy->next_29_Duy;
		tmp_29_Duy->next_29_Duy = p_29_Duy;
	}
}
//ham nhap 1 phan so
void nhapps_29_Duy(){
	//bien luu phan so
	phanso_29_Duy ps_29_Duy;
	cout << "Nhap tu_29_Duy: "; cin >> ps_29_Duy.tu_29_Duy;
	do {
		cout << "Nhap mau_29_Duy: "; cin >> ps_29_Duy.mau_29_Duy;
		if (ps_29_Duy.mau_29_Duy == 0) cout << "Nhap khong hop le nhap lai\n";
	} //kiem tra mau
	while (ps_29_Duy.mau_29_Duy == 0);
	//goi ham them cuoi
	themcuoi_29_Duy(ps_29_Duy);
}

//ham nhap n phan so
void nhapnps_29_Duy(){
	int sl_29_Duy;
	cout << "Nhap so luong phan so muon nhap: "; cin >> sl_29_Duy;
	for (int i = 0; i < sl_29_Duy; i++){
		cout << "Nhap phan so thu " << i + 1 << ": ";
		//goi ham nhap 1 phan so
		nhapps_29_Duy();
	}
}
//ham tim uoc chung lon nhat
int UCLN_29_Duy(int a_29_Duy, int b_29_Duy){
	//lay gia tri tuyet doi de ko bi am
	a_29_Duy = abs(a_29_Duy);
	b_29_Duy = abs(b_29_Duy);
	//thuat toan eculid 
	while (b_29_Duy != 0){
		//tinh phan du cua a chia lay du cho b
		int c_29_Duy = a_29_Duy % b_29_Duy;
		//gan b cho a
		a_29_Duy = b_29_Duy;
		//gan phan du cho b
		b_29_Duy = c_29_Duy;
	}
	//a chinh la uclnn
	return a_29_Duy;
}

//ham rut gon
void rutgon_29_Duy(phanso_29_Duy& ps_29_Duy){
	int ucln_29_Duy = UCLN_29_Duy(ps_29_Duy.tu_29_Duy, ps_29_Duy.mau_29_Duy);
	//chia ca tu va mau cho ucln
	ps_29_Duy.mau_29_Duy /= ucln_29_Duy;
	ps_29_Duy.tu_29_Duy /= ucln_29_Duy;
	//chuan hoa mau. thay vi 3/-4 thi 3/4
	if (ps_29_Duy.mau_29_Duy < 0) { 
		ps_29_Duy.tu_29_Duy = -ps_29_Duy.tu_29_Duy;
		ps_29_Duy.mau_29_Duy = -ps_29_Duy.mau_29_Duy;
	}
}
//Danh sach sau khi rut gon
void rutgonDS_29_Duy() {
	Node_29_Duy* tmp = head_29_Duy;
	while (tmp != NULL) {
		rutgon_29_Duy(tmp->info_29_Duy);
		tmp = tmp->next_29_Duy;
	}
}

phanso_29_Duy tinhtong_29_Duy(){
	if (head_29_Duy == NULL)
		return { 0,0 };
	//lay phan so dau tien lam tong
	phanso_29_Duy tong_29_Duy = head_29_Duy->info_29_Duy;
	//duyet tu ptu thu hai
	Node_29_Duy* tmp_29_Duy = head_29_Duy->next_29_Duy;
	while (tmp_29_Duy != NULL){
		phanso_29_Duy ps_29_Duy = tmp_29_Duy->info_29_Duy;
		//cong thuc: a/b+ c/d = (a*d+c*b)/b*d
		tong_29_Duy.tu_29_Duy = tong_29_Duy.tu_29_Duy * ps_29_Duy.mau_29_Duy + ps_29_Duy.tu_29_Duy * tong_29_Duy.mau_29_Duy;
		tong_29_Duy.mau_29_Duy = tong_29_Duy.mau_29_Duy * ps_29_Duy.mau_29_Duy;
		//rut gon sau moi phep cong
		rutgon_29_Duy(tong_29_Duy);
		//di tiep ptu ke tiep 
		tmp_29_Duy = tmp_29_Duy->next_29_Duy;
	}
	//tra ve tong_29_Duy
	return tong_29_Duy;

}

//ham xuat ds
void inDS_29_Duy(Node_29_Duy* head_29_Duy){
	Node_29_Duy* tmp_29_Duy = head_29_Duy;
	while (tmp_29_Duy != NULL){
		cout << tmp_29_Duy->info_29_Duy.tu_29_Duy << "/" << tmp_29_Duy->info_29_Duy.mau_29_Duy << "  ";
		tmp_29_Duy = tmp_29_Duy->next_29_Duy;
	}
	cout << endl;
}

int main()
{
	//goi ham khoi tao
	init_29_Duy();
	//goi ham nhap n phan so
	nhapnps_29_Duy();
	cout << "danh sach vua nhap:\n";
	//goi ham in ds
	inDS_29_Duy(head_29_Duy);
	cout << "danh sach sau khi rut gon:\n";
	//cho in danh sach sau khi rut gon
	rutgonDS_29_Duy();
	//goi ham in
	inDS_29_Duy(head_29_Duy);
	//goi ham tinh tong 
	phanso_29_Duy kq_29_Duy = tinhtong_29_Duy();
	cout << "tong cac phan tu_29_Duy la:" << kq_29_Duy.tu_29_Duy << "/" << kq_29_Duy.mau_29_Duy << endl;
	system("pause");
	return 0;

}