#include <iostream>
#include <regex>
#include <string>
using namespace std;

int main(){
    string s;
    regex email(R"(^[a-zA-Z0-9]([a-zA-Z0-9.]*[a-zA-Z0-9])?@[a-zA-Z0-9]+(\.[a-zA-Z0-9]+)+$)");
    while(cin>>s){
        if(regex_match(s, email)) cout<<"YES"<<'\n';
        else cout<<"NO"<<'\n';
    }
    return 0; 
}