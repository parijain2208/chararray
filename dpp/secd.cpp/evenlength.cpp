#include<iostream>
using namespace std;
int main(){
    char ch[100];
    cout<<"enter string";
    cin.getline(ch,100);
    int length=0;
    for(int i=0;ch[i]!='\0';i++){
        length++;
    }
    int n=(length/2)-1,start=0;
    while(start<n){
        char temp=ch[start];
        ch[start]=ch[n];
        ch[n]=temp;
        start++;
        n--;
    }
    cout<<"output"<<ch;
}