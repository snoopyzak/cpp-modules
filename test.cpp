#include <iostream>

using namespace std;
template <typename any>

class test
{
    public:
        any Value;
        test(any randomValue) : Value(randomValue){}
        void printValue()
        {
            cout << "Value : " << Value << endl;
        }
        void setValue(any newValue)
        {
            Value = newValue;
        }
        test<any> add(test<any> other)
        {
            return test<any>(Value + other.Value);
        }
};

int main()
{
    test<string> wusmyname("wellWELLwell");

    wusmyname.printValue();
    
    test<string> wusmyage("");
    wusmyage.setValue("21");
    test<string> sum = wusmyname.add(wusmyage);
    sum.printValue();

    test<double> randomNum1(0);
    randomNum1.setValue(420.69);
    test<double> randomNum2(69.67);
    test<double> sum2 = randomNum1.add(randomNum2);
    sum2.printValue();

    return 0;
}