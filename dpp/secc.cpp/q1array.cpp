#include<iostream>
using namespace std;
int main(){
    char ch[50];
    cout<<"enter string";
    cin.getline(ch,50);
    for(int i=0;ch[i]!='\0';i++){
        cout<<ch[i]<<endl;
    }
}