#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Manager {
	public:
		virtual void display() = 0;
		virtual void add() = 0;
		virtual void remove() = 0;
		virtual void update() = 0;
};

class ClassRoom {
	public:
		string classId;
		string className;
		string major;
		string classType;
};

class Student {
	public:
		string studentId;
		string studentName;
		string birthDate;
		string email;
		string phone;
};

class ClassManager : public Manager {
	private:
		vector<ClassRoom> classList;

	public:
		void display() {
			cout << "Danh sach lop hoc\n";
			for (int i = 0; i < classList.size(); i++) {
				cout << classList[i].classId << " | "
				     << classList[i].className << " | "
				     << classList[i].major << " | "
				     << classList[i].classType << endl;
			}
		}

		void add() {
			ClassRoom c;
			cout << "Nhap ma lop: ";
			cin >> c.classId;
			cout << "Nhap ten lop: ";
			cin >> c.className;
			cout << "Nhap chuyen nganh: ";
			cin >> c.major;
			cout << "Nhap phan loai lop (CNTT/NgoaiNgu): ";
			cin >> c.classType;
			classList.push_back(c);
		}

		void remove() {
			string id;
			cout << "Nhap ma lop can xoa: ";
			cin >> id;
			for (int i = 0; i < classList.size(); i++) {
				if (classList[i].classId == id) {
					classList.erase(classList.begin() + i);
					cout << "Da xoa lop\n";
					break;
				}
			}
		}

		void update() {
			string id;
			cout << "Nhap ma lop can cap nhat: ";
			cin >> id;
			for (int i = 0; i < classList.size(); i++) {
				if (classList[i].classId == id) {
					cout << "Nhap ten lop moi: ";
					cin >> classList[i].className;
					cout << "Nhap chuyen nganh moi: ";
					cin >> classList[i].major;
					cout << "Nhap phan loai lop moi: ";
					cin >> classList[i].classType;
				}
			}
		}
};

class StudentManager : public Manager {
	private:
		vector<Student> studentList;

	public:
		void display() {
			cout << "Danh sach sinh vien\n";
			for (int i = 0; i < studentList.size(); i++) {
				cout << studentList[i].studentId << " | "
				     << studentList[i].studentName << " | "
				     << studentList[i].birthDate << " | "
				     << studentList[i].email << " | "
				     << studentList[i].phone << endl;
			}
		}

		void add() {
			Student s;
			cout << "Nhap ma sinh vien: ";
			cin >> s.studentId;
			cout << "Nhap ten sinh vien: ";
			cin >> s.studentName;
			cout << "Nhap ngay sinh: ";
			cin >> s.birthDate;
			cout << "Nhap email: ";
			cin >> s.email;
			cout << "Nhap so dien thoai: ";
			cin >> s.phone;
			studentList.push_back(s);
		}

		void remove() {
			string id;
			cout << "Nhap ma sinh vien can xoa: ";
			cin >> id;
			for (int i = 0; i < studentList.size(); i++) {
				if (studentList[i].studentId == id) {
					studentList.erase(studentList.begin() + i);
					cout << "Da xoa sinh vien\n";
					break;
				}
			}
		}

		void update() {
			string id;
			cout << "Nhap ma sinh vien can cap nhat: ";
			cin >> id;
			for (int i = 0; i < studentList.size(); i++) {
				if (studentList[i].studentId == id) {
					cout << "Nhap ten moi: ";
					cin >> studentList[i].studentName;
					cout << "Nhap ngay sinh moi: ";
					cin >> studentList[i].birthDate;
					cout << "Nhap email moi: ";
					cin >> studentList[i].email;
					cout << "Nhap so dien thoai moi: ";
					cin >> studentList[i].phone;
				}
			}
		}
};

void subMenu(Manager* manager) {
	int choice;
	do {
		cout <<"\n1. Hien thi\n";
		cout <<"2. Them moi\n";
		cout <<"3. Xoa\n";
		cout <<"4. Cap nhat\n";
		cout <<"0. Quay lai\n";
		cout << "Nhap lua chon: ";
		cin >> choice;
		if (choice == 1) manager->display();
		if (choice == 2) manager->add();
		if (choice == 3) manager->remove();
		if (choice == 4) manager->update();
	} while (choice != 0);
}

int main() {
	ClassManager classManager;
	StudentManager studentManager;
	int choice;

	do {
		cout << "\nMENU TONG\n";
		cout << "1. Quan ly lop hoc\n";
		cout << "2. Quan ly sinh vien\n";
		cout << "0. Thoat\n";
		cout << "Nhap lua chon: ";
		cin >> choice;

		if (choice == 1) subMenu(&classManager);
		if (choice == 2) subMenu(&studentManager);

	} while (choice != 0);

	return 0;
}

