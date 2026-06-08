#include <iostream>
#include <vector>
#include <list>

using namespace std;

struct Patient {
    int number;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Patient> v;
    list<Patient> lst;
    for(int i=0; i<n; i++) {
        Patient item; cin >> item.number;
        lst.push_back(item);
    }
    for(auto item : lst) { v.push_back(item); }



    int target; cin >> target;
    int pos = -1;
    for(int i=0; i<v.size(); i++) {
        if(v[i].number == target) {
            pos = i + 1;
            break;
        }
    }
    if(pos != -1) {
        cout << "Natija: " << pos << "-o'rinda" << endl;
    } else {
        cout << "Natija: Mavjud emas" << endl;
    }


    return 0;
}
