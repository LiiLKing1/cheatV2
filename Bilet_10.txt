#include <iostream>
#include <vector>
#include <stack>

using namespace std;

struct Subscriber {
    int number;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Subscriber> v;
    stack<Subscriber> s;
    for(int i=0; i<n; i++) {
        Subscriber item; cin >> item.number;
        s.push(item);
    }
    stack<Subscriber> temp;
    while(!s.empty()) { temp.push(s.top()); s.pop(); }
    while(!temp.empty()) { v.push_back(temp.top()); temp.pop(); }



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
