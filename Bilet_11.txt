#include <iostream>
#include <vector>

using namespace std;

struct Student {
    int score;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Student> v;
    for(int i=0; i<n; i++) {
        Student item; cin >> item.score;
        v.push_back(item);
    }



    int swaps = 0;
    int sz = v.size();
    for(int i=0; i<sz-1; i++) {
        for(int j=0; j<sz-i-1; j++) {
            if(v[j].score > v[j+1].score) {
                swap(v[j], v[j+1]);
                swaps++;
            }
        }
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].score << " ";
    cout << "\nAlmashtirishlar: " << swaps << endl;


    return 0;
}
