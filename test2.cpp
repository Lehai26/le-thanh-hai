#include <iostream>
#include <iomanip>
#include <string>
using namespace std;


int sum2(int a, int b) { return a + b; }
double avg2(int a, int b) { return sum2(a, b) / 2.0; }

int sum3(int a, int b, int c) { return a + b + c; }
double avg3(int a, int b, int c) { return sum3(a, b, c) / 3.0; }

class Student {                      
protected:
    string name;
    int mid_sc;
public:
    Student(string name = "", int mid = 0) : name(name), mid_sc(mid) {}
};




class Score : public Student {       
    int final_sc;
public:
    Score(string name = "", int mid = 0, int fin = 0)
        : Student(name, mid), final_sc(fin) {}
    void print(int no) {
        cout << setw(4) << no << setw(8) << name
             << setw(6) << mid_sc << setw(6) << final_sc
             << setw(6) << sum2(mid_sc, final_sc)          
             << setw(8) << avg2(mid_sc, final_sc) << endl;
    }
};

int main() {
    cout << fixed << setprecision(1);
    cout << "수1\t수2\t합\t평균\n";
    cout << 10 << '\t' << 25 << '\t' << sum2(10, 25) << '\t'<< avg2(10, 25) << "\n\n";
    cout << "수1\t수2\t수3\t합\t평균\n";
    cout << 10 << '\t' << 25 << '\t' << 40 << '\t'<< sum3(10, 25, 40) << '\t' << avg3(10, 25, 40) << "\n\n";

    Score s[3] = { Score("HAI", 80, 90), Score("TRUNG", 75, 88), Score("MINH", 92, 85) };
    cout << "순서  /  이름 / 중간 / 기말  /  합  /  평균\n";
    for (int i = 0; i < 3; i++) s[i].print(i + 1);
    return 0;
}
