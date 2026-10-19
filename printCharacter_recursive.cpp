#include<iostream>
using namespace std;

void print(char input[]){
    if(input[0] == '\0')
    return;

    cout<<input[0];
    print(input+1);
}

//Reverse Printing characters
void revPrint(char input[]){
    if(input[0] == '\0')
    return;

    revPrint(input+1);
    cout<<input[0];
}

// Length of Array 
int length(char input[]){
    if(input[0] == '\0')
    return 0;

    int smallLength = length(input+1);

    return 1+smallLength ;

}

// Replace character
void replace(char input[]){
    if(input[0]=='\0')
    return ;
    if(input[0]=='a')
    input[0] = 'x';

    replace(input+1);
}

// Remove character
void removeA(char input[]){
   if(input[0]=='\0'){
    return ;
   }
   if(input[0]!= 'a'){
    removeA(input + 1);
   }else{
      for(int i=0;input[i]!='\0';i++){
        input[i] = input[i+1];
      }
      removeA(input);
   }
}


int main(){
    // char input[] = "abc";
     // revPrint(input);

    /*
    char input[100];
    cin>>input;
    int l = length(input);
    cout<<l<<endl;
    */

    char input[100];
    cin>>input;
    int l = length(input);
    cout<<l<<endl;
    cout<<input<<endl;

    removeA(input);
    cout<<length(input)<<endl;
    cout<<input<<endl;
   
    return 0;
}
