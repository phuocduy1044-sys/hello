#include <iostream>
#define COUNT 5
using namespace std;

//Khai bao cau truc Node
struct Node_29_Duy {
	//Khai bao gia tri node
	int info_29_Duy;
	//Khai bao con tro trai phai node
	Node_29_Duy* left_29_Duy, * right_29_Duy;
};

//Khai bao bien root toan cuc
Node_29_Duy* root_29_Duy;

//Khoi tao cay rong
void init_29_Duy() {
	root_29_Duy = NULL;
}

//ham tao node voi gia tri x
Node_29_Duy* createNode_29_Duy(int x_29_Duy) {
	//tao node
	Node_29_Duy* p_29_Duy = new Node_29_Duy;
	//gan gia tri cua node = x
	p_29_Duy->info_29_Duy = x_29_Duy;
	//cho node tro toi trai va phia bang NULL
	p_29_Duy->left_29_Duy = p_29_Duy->right_29_Duy = NULL;
	//tra ve node p
	return p_29_Duy;
}

//them node vao cay
void them_29_Duy(Node_29_Duy*& p_29_Duy, int x_29_Duy) {
	//neu cay rong
	if (p_29_Duy == NULL) {
		//thi gan root bang node p
		p_29_Duy = createNode_29_Duy(x_29_Duy);
		return;
	}else {
		//da co node bang gia tri x thi thoat 
		if (p_29_Duy->info_29_Duy == x_29_Duy)
			return;
		//neu gia tri muon them nho hon root thi qua trai
		if (p_29_Duy->info_29_Duy > x_29_Duy)
			return them_29_Duy(p_29_Duy->left_29_Duy, x_29_Duy);
		//neu gia tri muon them lon hon root thi qua phai 
		else if (p_29_Duy->info_29_Duy < x_29_Duy)
			return them_29_Duy(p_29_Duy->right_29_Duy, x_29_Duy);
	}
}

//tim node trong cay
Node_29_Duy* timptu_29_Duy(Node_29_Duy* p_29_Duy, int x_29_Duy) {
	//neu cay rong hoac root = gia tri can tim thi tra ve root
	if (p_29_Duy == NULL || p_29_Duy->info_29_Duy == x_29_Duy)
		return p_29_Duy;
	//neu gia tri can tim nho hon root thi tim ben trai
	else if (p_29_Duy->info_29_Duy > x_29_Duy)
		return timptu_29_Duy(p_29_Duy->left_29_Duy, x_29_Duy);
	//neu gia tri can tim lon hon root thi tim ben phai
	else if (p_29_Duy->info_29_Duy < x_29_Duy)
		return timptu_29_Duy(p_29_Duy->right_29_Duy, x_29_Duy);
}

//tim node co gia tri lon nhat
Node_29_Duy* khoamax_29_Duy(Node_29_Duy* p_29_Duy) {
	//neu cay rong hoac da tim thay phan tu phai cung tra ve root
	if (p_29_Duy == NULL || p_29_Duy->right_29_Duy == NULL)
		return p_29_Duy;
	//tiep tuc qua ben phai 
	return khoamax_29_Duy(p_29_Duy->right_29_Duy);
}

//tim node co gia tri nho nhat
Node_29_Duy* khoamin_29_Duy(Node_29_Duy* p_29_Duy) {
	//neu cay rong hoac da tim thay phan tu trai cung tra ve root
	if (p_29_Duy == NULL || p_29_Duy->left_29_Duy == NULL)
		return p_29_Duy;
	//tiep tuc qua ben trai
	return khoamin_29_Duy(p_29_Duy->left_29_Duy);
}

//C1: nho nhat ben phai
int xoanut1_29_Duy(Node_29_Duy*& p_29_Duy, int x_29_Duy) {
	//neu danh sach rong
	if (p_29_Duy == NULL)
		return 0;
	//neu x be hon nut thi di ve ben trai
	if (p_29_Duy->info_29_Duy > x_29_Duy)
		return xoanut1_29_Duy(p_29_Duy->left_29_Duy, x_29_Duy);
	//neu x lon hon nut thi di ve ben phai
	else if (p_29_Duy->info_29_Duy < x_29_Duy)
		return xoanut1_29_Duy(p_29_Duy->right_29_Duy, x_29_Duy);
	else {
		//xoa node la 
		if (p_29_Duy->left_29_Duy == NULL && p_29_Duy->right_29_Duy == NULL) {
			//xoa node
			delete p_29_Duy;
			//gan node bang NULL
			p_29_Duy = NULL;
			return 1;
		}
		//node co 1 con ben trai
		else if (p_29_Duy->right_29_Duy == NULL) {
			//tao bien luu gia tri node hien tai
			Node_29_Duy* tmp_29_Duy = p_29_Duy;
			//di chuyen node sang ben trai
			p_29_Duy = p_29_Duy->left_29_Duy;
			//xoa node hien tai
			delete tmp_29_Duy;
		}
		//node co 1 con ben phai
		else if (p_29_Duy->left_29_Duy == NULL) {
			//tao bien luu gia tri node hien tai
			Node_29_Duy* tmp_29_Duy = p_29_Duy;
			//di chuyen node sang ben phai
			p_29_Duy = p_29_Duy->right_29_Duy;
			//xoa node hien tai
			delete tmp_29_Duy;
		}
		//node co 2 con
		else {
			//tao node tmp va gan bang  khoa nho nhat ben phai
			Node_29_Duy* tmp_29_Duy = khoamin_29_Duy(p_29_Duy->right_29_Duy);
			//gan gia tri node hien tai bang node tmp
			p_29_Duy->info_29_Duy = tmp_29_Duy->info_29_Duy;
			//thuc hien xoa de quy di ve ben phai
			return xoanut1_29_Duy(p_29_Duy->right_29_Duy, tmp_29_Duy->info_29_Duy);
		}
		//tra ve 1; xoa thanh cong
		return 1;
	}
}

//C2: lon nhat ben trai
int xoanut2_29_Duy(Node_29_Duy*& p_29_Duy, int x_29_Duy) {
	//neu danh sach rong
	if (p_29_Duy == NULL)
		return 0;
	//neu x be hon nut thi di ve ben trai
	if (p_29_Duy->info_29_Duy > x_29_Duy)
		return xoanut2_29_Duy(p_29_Duy->left_29_Duy, x_29_Duy);
	//neu x lon hon nut thi di ve ben phai
	else if (p_29_Duy->info_29_Duy < x_29_Duy)
		return xoanut2_29_Duy(p_29_Duy->right_29_Duy, x_29_Duy);
	//neu tim thay
	else {
		//xoa node la 
		if (p_29_Duy->left_29_Duy == NULL && p_29_Duy->right_29_Duy == NULL) {
			//xoa node
			delete p_29_Duy;
			//gan node bang NULL
			p_29_Duy = NULL;
		}
		//node co 1 con ben trai
		else if (p_29_Duy->right_29_Duy == NULL) {
			//tao bien luu gia tri node hien tai
			Node_29_Duy* tmp_29_Duy = p_29_Duy;
			//di chuyen node sang ben trai
			p_29_Duy = p_29_Duy->left_29_Duy;
			//xoa node hien tai
			delete tmp_29_Duy;
		}
		//node co 1 con ben phai
		else if (p_29_Duy->left_29_Duy == NULL) {
			//tao bien luu gia tri node hien tai
			Node_29_Duy* tmp_29_Duy = p_29_Duy;
			//di chuyen node sang ben phai
			p_29_Duy = p_29_Duy->right_29_Duy;
			//xoa node hien tai
			delete tmp_29_Duy;
		}
		//node co 2 con
		else {
			//tao node tmp va gan bang khoa lon nhat ben trai
			Node_29_Duy* tmp_29_Duy = khoamax_29_Duy(p_29_Duy->left_29_Duy);
			//gan gia tri node hien tai bang node tmp
			p_29_Duy->info_29_Duy = tmp_29_Duy->info_29_Duy;
			//thuc hien xoa de quy di ve ben trai
			return  xoanut2_29_Duy(p_29_Duy->left_29_Duy, tmp_29_Duy->info_29_Duy);
		}
		//tra ve 1; xoa thanh cong
		return 1;
	}
}

//duyet node theo left node right
void duyetLNR_29_Duy(Node_29_Duy* p_29_Duy) {
	//Ktra cay rong
	if (p_29_Duy == NULL)
		return;
	//duyet trai
	duyetLNR_29_Duy(p_29_Duy->left_29_Duy);
	//xuat goc
	cout << p_29_Duy->info_29_Duy << " ";
	//duyet phai
	duyetLNR_29_Duy(p_29_Duy->right_29_Duy);
}

//duyet node theo node left right
void duyetNLR_29_Duy(Node_29_Duy* p_29_Duy) {
	//kt cay rong
	if (p_29_Duy == NULL)
		return;
	//xuat goc
	cout << p_29_Duy->info_29_Duy << " ";
	//duyet trai
	duyetNLR_29_Duy(p_29_Duy->left_29_Duy);
	//duyet phai
	duyetNLR_29_Duy(p_29_Duy->right_29_Duy);
}

//duyet node theo left right node
void duyetLRN_29_Duy(Node_29_Duy* p_29_Duy) {
	//ktr cay rong
	if (p_29_Duy == NULL)
		return;
	//duyet trai
	duyetLRN_29_Duy(p_29_Duy->left_29_Duy);
	//duyet phai
	duyetLRN_29_Duy(p_29_Duy->right_29_Duy);
	//xuat goc
	cout << p_29_Duy->info_29_Duy << " ";
}

//xuat cay np
void xuat_cay_29_Duy(Node_29_Duy* p, int space) {
	// Base case
	if (p == NULL)
		return;
	// Increase distance between levels
	space += COUNT;
	// Process right_29_Duy child first
	xuat_cay_29_Duy(p->right_29_Duy, space);
	// Print current Node_29_Duy after space
	// count
	cout << endl;
	for (int i = COUNT; i < space; i++)
		cout << " ";
	cout << p->info_29_Duy << "\n";
	// Process left_29_Duy child
	xuat_cay_29_Duy(p->left_29_Duy, space);
}

// Wrapper over xuat_cay_29_Duy()
void xuat_29_Duy() {
	// Pass init_29_Duyial space count as 0
	xuat_cay_29_Duy(root_29_Duy, 15);
}

//bai 1b
void menu_29_Duy() {
	int opt_29_Duy, x_29_Duy;
	cout << "----CHUONG 4: CAY NPTK----\n"
		<< "1. Khoi tao cay NPTK rong\n"
		<< "2. Them phan tu vao cay NPTk\n"
		<< "3. Tim phan tu co gia tri x trong cay NPTK\n"
		<< "4. Xoa phan tu co gia tri x trong cay NPTK\n"
		<< "5. Duyet cay NPTK theo LNR\n"
		<< "6. Duyet cay NPTK theo NLR\n"
		<< "7. Duyet cay NPTK theo LRN\n"
		<< "8. Xuat cay NPTK\n"
		<< "9. Thoat\n";
	while (1) {
		cout << "\nVui long chon so de thuc hien: "; cin >> opt_29_Duy;
		switch (opt_29_Duy) {
		case 1: {
			init_29_Duy();
			cout << "ban vua khoi tao cay NPTK thanh cong\n";
			break;
		}
		case 2: {
			cout << "nhap gia tri can them: "; cin >> x_29_Duy;
			cout << "cay nhi phan sau khi them la: ";
			them_29_Duy(root_29_Duy, x_29_Duy);
			xuat_29_Duy();
			break;
		}
		case 3: {
			cout << "Nhap gia tri can tim: "; cin >> x_29_Duy;
			cout << (timptu_29_Duy(root_29_Duy, x_29_Duy) != NULL ?
				"Tim thay: " : "Khong tim thay") << x_29_Duy << endl;
			break;
		}
		case 4: {
			cout << "Nhap gia tri can xoa: "; cin >> x_29_Duy;
			if (xoanut1_29_Duy(root_29_Duy, x_29_Duy)) {
				cout << "cay nhi phan sau khi xoa la: ";
				xuat_29_Duy();
			}
			else
				cout << "Khong tim thay phan tu can xoa\n";
			break;
		}
		case 5: {
			cout << "duyet cay theo LNR: ";
			duyetLNR_29_Duy(root_29_Duy);
			cout << endl;
			break;
		}
		case 6: {
			cout << "duyet cay theo NLR: ";
			duyetNLR_29_Duy(root_29_Duy);
			cout << endl;
			break;
		}
		case 7: {
			cout << "duyet cay theo LRN: ";
			duyetLRN_29_Duy(root_29_Duy);
			cout << endl;
			break;
		}
		case 8: {
			cout << "cay nhi phan tim kiem: \n";
			xuat_29_Duy();
			break;
		}
		case 9: return;
		default:cout << "Lua chon cua ban khong hop le\n";
		}


	}
}
int main() {
	init_29_Duy();
	/*them_29_Duy(root_29_Duy, 15);
	them_29_Duy(root_29_Duy, 2);
	them_29_Duy(root_29_Duy, 7);
	them_29_Duy(root_29_Duy, 10);
	them_29_Duy(root_29_Duy, 30);
	xuat_29_Duy();*/
	menu_29_Duy();
	system("pause");
	return 0;
}