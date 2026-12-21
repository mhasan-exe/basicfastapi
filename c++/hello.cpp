#include <iostream>
using namespace std;
int main(){
    int time;
    cout << "Enter time in seconds: ";
    cin >> time;
    cout << "days: " << time / 86400 << endl;
    cout << "hours: " << (time % 86400) / 3600 << endl;
    cout << "minutes: " << (time % 3600) / 60 << endl;
    cout << "seconds: " << time % 60 << endl;

    cout << "total hours: " << time / 3600 << endl;
    cout << "total minutes: " << time / 60 << endl;
    cout << "Remaining seconds: " << time % 60 << endl;
    
    return 0;
}