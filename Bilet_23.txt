#include <iostream>
#include <vector>
#include <stack>

using namespace std;

struct Number {
    int value;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Number> v;
    stack<Number> s;
    for(int i=0; i<n; i++) {
        Number item; cin >> item.value;
        s.push(item);
    }
    stack<Number> temp;
    while(!s.empty()) { temp.push(s.top()); s.pop(); }
    while(!temp.empty()) { v.push_back(temp.top()); temp.pop(); }



    int sz = v.size();
    for(int i=1; i<sz; i++) {
        Number key = v[i];
        int j = i - 1;
        while(j >= 0 && v[j].value > key.value) {
            v[j+1] = v[j];
            j--;
        }
        v[j+1] = key;
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].value << " ";
    cout << endl;


    return 0;
}
