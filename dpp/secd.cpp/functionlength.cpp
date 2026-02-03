#include<iostream>
using namespace std;
int mylength(char ch[]){
    int length=0;
    for(int i=0;ch[i]!='\0';i++){
        length++;
    }
    cout<<"length"<<length;
}
int main(){
    char ch[100];
    cout<<"enter string";
    cin.getline(ch,100);
    mylength(ch);
}