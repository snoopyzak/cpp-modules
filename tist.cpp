#include <iostream>
#include <list>

using namespace std;

void    list_test()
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
}

#include <vector>

#define SIZE 20

void    vector_test()
{
    vector<std::string> random_names(SIZE);
    
    int i = 1;
    for (vector<std::string>::iterator it = random_names.begin(); it!=random_names.end(); ++it)
    {
        *it = "aaa"+ std::to_string(i++);
    }

    for(int j=0; j<SIZE; ++j)
    {
        std::cout << random_names.at(j) << std::endl;
    }

    vector<std::string>::iterator it = random_names.begin();

    for (; it!=random_names.end(); ++it)
    {
        std::cout << *it << std::endl;
    }
}

int main()
{
    list_test();
    vector_test();

    return 0;
}