#include <iostream>
#include <vector>
#include <queue>

using namespace std;

struct Credit {
    int sum;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Credit> v;
    queue<Credit> q;
    for(int i=0; i<n; i++) {
        Credit item; cin >> item.sum;
        q.push(item);
    }
    while(!q.empty()) { v.push_back(q.front()); q.pop(); }



    int sz = v.size();
    for(int i=1; i<sz; i++) {
        Credit key = v[i];
        int j = i - 1;
        while(j >= 0 && v[j].sum > key.sum) {
            v[j+1] = v[j];
            j--;
        }
        v[j+1] = key;
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].sum << " ";
    cout << endl;


    return 0;
}
