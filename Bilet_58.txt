#include <iostream>
#include <vector>
#include <stack>

using namespace std;

struct Patient {
    int number;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Patient> v;
    stack<Patient> s;
    for(int i=0; i<n; i++) {
        Patient item; cin >> item.number;
        s.push(item);
    }
    stack<Patient> temp;
    while(!s.empty()) { temp.push(s.top()); s.pop(); }
    while(!temp.empty()) { v.push_back(temp.top()); temp.pop(); }



    int sz = v.size();
    for(int i=1; i<sz; i++) {
        Patient key = v[i];
        int j = i - 1;
        while(j >= 0 && v[j].number > key.number) {
            v[j+1] = v[j];
            j--;
        }
        v[j+1] = key;
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].number << " ";
    cout << endl;


    return 0;
}
