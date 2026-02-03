#include<iostream>
using namespace std;
int main(){
    char ch[100];
    cout<<"enter string";
    cin.getline(ch,100);
    int count=0;
    for(int i=0;ch[i]!='\0';i++){
        count++;
    }
    for(int i=count-1;i>=0;i--){
        cout<<ch[i];
    }
}