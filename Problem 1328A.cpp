#include <iostream>
using namespace std;
//ch xong
int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        int count(0);
        int a, b;
        cin >> a >> b;
        if (a % b == 0 || a == b)
        {
            cout << 0 << endl;
            continue;
        }
        if (a > b)
        {
            for (int i(1); i < b; i++)
            {
                if ((a + i) % b == 0)
                {
                    cout << i << endl;
                    continue;
                }
            }
        }
        else
        {
            for (int i = b - a; i <= b; i++)
            {
                if ((a+i)%b==0){
                    cout<<i<<endl;
                    continue;
                }
            }
        }
    }
}