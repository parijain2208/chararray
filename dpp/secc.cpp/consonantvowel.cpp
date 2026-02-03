#include<iostream>
using namespace std;
int main(){
    char ch[100];
    cout<<"enter string";
    cin.getline(ch,100);
    int vowel=0;
    int consonant=0;
    for (int i=0;ch[i]!='\0';i++){
        if(ch[i]=='a'||ch[i]=='e'||ch[i]=='i'||ch[i]=='o'||ch[i]=='u'||ch[i]=='A'||ch[i]=='E'||ch[i]=='I'||ch[i]=='O'||ch[i]=='U'){
            vowel++;
        }
        else{
            consonant++;
        }
    }
    cout<<"vowel"<<vowel<<endl;
    cout<<"consonants"<<consonant;
}