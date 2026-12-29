class Solution {
public:
    void pattern12(int n) {
        for(int i=n;i>0;i--){
            for(int j=1;j<=(n-i+1);j++){
                cout<<j;
            }
            for(int j=0;j<(2*i-2);j++){
                cout<<" ";
            }
            for(int j=(n-i+1);j>0;j--){
                cout<<j;
            }
            cout<<endl;
        }

    }
};
