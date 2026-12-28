#include <iostream>
using namespace std;
class Solution {
public:
    void pattern6(int n) {
        for(int i=n;i>0;i--){
            for(int j=1;j<=i;j++){
                cout<<j<<" ";
            }
            cout<<endl;
        }

    }
};

int main()
{
    Solution s;
    int n;
    cout<<"enter the value for n ";
    cin>>n;
    s.pattern6(n);

    return 0;
}
