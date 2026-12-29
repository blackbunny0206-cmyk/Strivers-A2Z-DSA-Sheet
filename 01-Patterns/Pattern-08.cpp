class Solution {
public:
    void pattern8(int n) {
        for(int i=n;i>0;i--){
            for(int j=0;j<n-i;j++){
                cout<<" ";
            }
            for(int k=0;k<(2*i-1);k++){
                cout<<"*";
            }
            for(int l=0;l<n-i;l++){
                cout<<" ";
            }
            cout<<endl;
        }

    }
};
