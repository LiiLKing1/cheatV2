#include <iostream>
#include <vector>
#include <stack>

using namespace std;

struct Order {
    int number;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Order> v;
    stack<Order> s;
    for(int i=0; i<n; i++) {
        Order item; cin >> item.number;
        s.push(item);
    }
    stack<Order> temp;
    while(!s.empty()) { temp.push(s.top()); s.pop(); }
    while(!temp.empty()) { v.push_back(temp.top()); temp.pop(); }



    int swaps = 0;
    int sz = v.size();
    for(int i=0; i<sz-1; i++) {
        for(int j=0; j<sz-i-1; j++) {
            if(v[j].number > v[j+1].number) {
                swap(v[j], v[j+1]);
                swaps++;
            }
        }
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].number << " ";
    cout << "\nAlmashtirishlar: " << swaps << endl;


    return 0;
}
