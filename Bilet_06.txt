#include <iostream>
#include <vector>
#include <queue>

using namespace std;

struct Client {
    int number;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Client> v;
    queue<Client> q;
    for(int i=0; i<n; i++) {
        Client item; cin >> item.number;
        q.push(item);
    }
    while(!q.empty()) { v.push_back(q.front()); q.pop(); }



    int swaps = 0;
    int sz = v.size();
    for(int i=0; i<sz-1; i++) {
        for(int j=0; j<sz-i-1; j++) {
            if(v[j].number < v[j+1].number) {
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
