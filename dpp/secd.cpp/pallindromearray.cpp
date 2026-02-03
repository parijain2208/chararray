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
    int rev=length-1,start=0;
    bool palindrome=true;
    for(int i=0;ch[i]!='\0';i++){
        if(ch[i]!=ch[rev]){
            palindrome=false;
        }else{
            start++;
            rev--;
        }
    }
    if(palindrome){
        cout<<"palindrome";
    }else{
        cout<<"not palindrome";
    }
}