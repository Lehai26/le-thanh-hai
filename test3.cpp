#include <iostream>
using namespace std;

template <class T>
class MyStack {
    int tos;          
    T data[100];      
public:
    MyStack() { tos = -1; }

    bool isEmpty() const { return tos == -1; }
    bool isFull()  const { return tos == 99; }
    int  size()    const { return tos + 1; }         
    void clear() { tos = -1; }

    bool push(T element) {
        if (isFull()) { cout << "stack full\n"; return false; }
        data[++tos] = element;
        return true;
    }
    T pop() {
        if (isEmpty()) { cout << "stack empty"; return T(); } 
        return data[tos--];
    }
    void print() const {                             
        if (isEmpty()) { cout << "(비어 있음)"; return; }
        cout << "[bottom] ";
        for (int i = 0; i <= tos; i++) cout << data[i] << ' ';
        cout << "[top]\n";
    }
};


template <class T>
void doPush(MyStack<T>& st) {
    T v;
    cout << "push할 값 입력 >> ";
    if (cin >> v) { if (st.push(v)) cout << v << " push 완료\n"; }
    else { cin.clear(); cin.ignore(1000, '\n'); cout << "입력 형식 오류\n"; }
}
template <class T>
void doPop(MyStack<T>& st) {
    if (st.isEmpty()) { cout << "stack empty\n"; return; }
    cout << "pop: " << st.pop() << endl;
}

int main() {

    MyStack<int> iStack;
    MyStack<double> dStack;
    MyStack<char> cStack;
    int type = 1;         
                   
    const char* typeName[] = { "", "int", "double", "char" };

    while (true) {
        cout << " 메뉴 (현재 타입: " << typeName[type] << ") \n"
             << "1) 데이터 타입\n2) push\n3) pop\n4) print\n5) 원소개수출력\n6) 종료\n>> ";
        int menu;


        if (!(cin >> menu)) { cin.clear(); cin.ignore(1000, '\n'); continue; }

        switch (menu) {


        case 1: {
            cout << "타입 선택 (1:int 2:double 3:char) >> ";
            int t; cin >> t;
            if (t >= 1 && t <= 3) type = t;
            else cout << "잘못된 선택\n";
            break;
        }


        case 2:
            if (type == 1) doPush(iStack); else if (type == 2) doPush(dStack); else doPush(cStack);
            break;
        case 3:
            if (type == 1) doPop(iStack); else if (type == 2) doPop(dStack); else doPop(cStack);
            break;
        case 4:
            if (type == 1) iStack.print(); else if (type == 2) dStack.print(); else cStack.print();
            break;
        case 5: {
            int n = (type == 1) ? iStack.size() : (type == 2) ? dStack.size() : cStack.size();
            cout << "원소 개수: " << n << endl;
            break;
        }
        case 6:
            cout << "종료합니다.\n";
            return 0;          
        default:
            cout << "1~6 중에서 선택하세요.\n";
        }
    }
}
