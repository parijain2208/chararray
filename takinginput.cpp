#include<iostream>
using namespace std;
int main(){
    char ch[10];
    cin.getline(ch,10);
    //cout<<ch;
    for(int i=0;i<10;i++){
        cout<<ch[i]<<endl;
    }
}