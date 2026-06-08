#include <iostream>
#include <vector>

using namespace std;

struct Student {
    int id;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Student> v;
    for(int i=0; i<n; i++) {
        Student item; cin >> item.id;
        v.push_back(item);
    }



    int target; cin >> target;
    int pos = -1;
    for(int i=0; i<v.size(); i++) {
        if(v[i].id == target) {
            pos = i + 1;
            break;
        }
    }
    if(pos != -1) {
        cout << "Natija: Topildi" << endl;
    } else {
        cout << "Natija: Topilmadi" << endl;
    }


    return 0;
}
