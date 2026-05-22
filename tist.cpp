#include <iostream>
#include <list>

using namespace std;

int main()
{
    list<int> tist;

    tist.push_back(3);
    tist.push_back(6);
    tist.push_back(9);
    tist.push_back(12);
    tist.push_back(15);
    tist.push_front(0);
    tist.push_front(-3);
    tist.push_back(18);

    for (list<int>::iterator iter = tist.begin(); iter!=tist.end(); iter++) {
        // printf("%i\n", *iter);
        cout << *iter << endl;
    }

    return 0;
}
