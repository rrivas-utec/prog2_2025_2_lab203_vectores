#include <iostream>
#include <vector>
using namespace std;

ostream& print(ostream& os, const vector<int>& v) {
    // for (int i = 0; i < v.size(); i++) {
    //     os << v[i] << " ";
    // }
    for (const auto& i : v) {
        os << i << " ";
    }
    return os;
}

void ejemplo_creacion() {
    vector<int> v1;
    vector<int> v2(4);
    vector<int> v3(4, 7);
    vector<int> v4 = {1, 2, 3, 4, 5};
    vector v5 = {1, 2, 3, 4, 5, 6};
    vector<int> v6 {1, 2, 3, 4, 5, 6};
    vector v7 {1, 2, 3, 4, 5, 6};

    print(cout, v1) << endl;
    print(cout, v2) << endl;
    print(cout, v3) << endl;
    print(cout, v4) << endl;
    print(cout, v5) << endl;
    print(cout, v6) << endl;
    print(cout, v7) << endl;
}

void ejemplo_actualizar() {
    vector<int> v1 = {1, 2, 3, 4, 5, 6};
    cout << v1.front() << endl;
    cout << v1.back() << endl;
    vector<int> v2;

    // insertar al final, en el back
    v2.push_back(1);
    v2.push_back(2);
    v2.push_back(4);
    v2.push_back(5);
    print(cout, v2) << endl;
    auto iter = v2.begin();
    iter += 2;
    v2.insert(iter, 3);
    print(cout, v2) << endl;


}

int main() {
    // ejemplo_creacion();
    ejemplo_actualizar();
    return 0;
}
