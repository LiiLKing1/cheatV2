#include <iostream>
#include <vector>
#include <stack>

using namespace std;

struct Account {
    int id;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Account> v;
    stack<Account> s;
    for(int i=0; i<n; i++) {
        Account item; cin >> item.id;
        s.push(item);
    }
    stack<Account> temp;
    while(!s.empty()) { temp.push(s.top()); s.pop(); }
    while(!temp.empty()) { v.push_back(temp.top()); temp.pop(); }



    int target; cin >> target;
    int pos = -1;
    for(int i=0; i<v.size(); i++) {
        if(v[i].id == target) {
            pos = i + 1;
            break;
        }
    }
    if(pos != -1) {
        cout << "Natija: " << pos << "-o'rinda" << endl;
    } else {
        cout << "Natija: Topilmadi" << endl;
    }


    return 0;
}
