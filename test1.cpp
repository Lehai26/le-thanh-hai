#include <iostream>
using namespace std;


template <typename T>
double avg3(T a, T b, T c) {
    return (a + b + c) / 3.0;          
}


template <typename T>
T max2(T a, T b) {
    return (a > b) ? a : b;
}


template <typename T>
T max3(T a, T b, T c) {
    return max2(max2(a, b), c);
}


template <typename T>
T max4(T a, T b, T c, T d) {
    return max2(max3(a, b, c), d);
}

int main() {
    cout << "avg3(1, 2, 4) = " << avg3(1, 2, 4) << endl;
    cout << "avg3(1.5, 2.5, 3.5)= " << avg3(1.5, 2.5, 3.5) << endl;
    cout << "max2(20, 50)  = " << max2(20, 50) << endl;
    cout << "max2('a', 'z') = " << max2('a', 'z') << endl;
    cout << "max3(3, 9, 5)  = " << max3(3, 9, 5) << endl;
    cout << "max3(3.1, 0.5, 2.7)= " << max3(3.1, 0.5, 2.7) << endl;
    cout << "max4(4, 8, 1, 7) = " << max4(4, 8, 1, 7) << endl;
    cout << "max4(1.1, 9.9, 3.3, 2.2) = " << max4(1.1, 9.9, 3.3, 2.2) << endl;
    return 0;
}
