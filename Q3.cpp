#include <iostream>
using namespace std;
int main()
{
    bool flag;
    int start, end;
    cout << "Enter a starting number: ";
    cin >> start;
    cout << "Enter a ending number: ";
    cin >> end;
    for (int i = start; i <= end; i++)
    {
        if (i == 0)
        {
            continue;
        }
        else
        {
            flag = true;
            for (int j = 2; j <= i / 2; j++)
            {
                if (i % j == 0)
                {
                    flag = false;
                    break;
                }
            }
            if (flag) cout << i << " ";
        }
        
    }
}