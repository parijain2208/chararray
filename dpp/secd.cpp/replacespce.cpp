#include<iostream>
using namespace std;
int main(){
    char ch[100];
    cout<<"enter string";
    cin.getline(ch,100);
    for(int i=0;ch[i]!='\0';i++){
        if (ch[i]==' '){
            ch[i]='@';
        }
    }
    cout<<"new string"<<ch;
}