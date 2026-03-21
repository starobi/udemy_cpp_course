// Section 10
// Challenge - 
// Substitution Cipher

/*
A simple and very old method of sending secret messages is the substitution cipher.
You might have used this cipher with your friends when you were a kid.
Basically, each letter of the alphabet gets replaced by another letter of the alphabet.
For example, every 'a' get replaced with an 'X', and every 'b' gets replaced with a 'Z', etc.

Write a program thats ask a user to enter a secret message.

Encrypt this message using the substitution cipher and display the encrypted message.
Then decryped the encrypted message back to the original message.

You may use the 2 strings below for  your subsitition.
For example, to encrypt you can replace the character at position n in alphabet 
with the character at position n in key.

To decrypt you can replace the character at position n in key
with the character at position n in alphabet.

Have fun! And make the cipher stronger if you wish!
Currently the cipher only substitutes letters - you could easily add digits, puncuation, whitespace and so
forth. Also, currently the cipher always substitues a lowercase letter with an uppercase letter and vice-versa.
This could also be improved.

Remember, the less code you write the less code you have to test!
Reuse existing functionality in libraries and in the std::string class!
*/

#include <iostream>
#include <string>
using namespace std;

class Encoder{
 private:
    string alphabet_{};
    string key_{};
 public:
 
   Encoder(string alphabet_input,string key_input):alphabet_(alphabet_input), key_(key_input){
     cout<<"Encoder initialized"<<endl;
   }
   
  string encrypt(string message){
    if(message.empty())
      return string{""};
    string encrypted_message{};
    for(char x:message){
      size_t position_alphabet{alphabet_.find(x)};
      encrypted_message+=key_.at(position_alphabet);
    }
    return encrypted_message;
  }
  
  string decrypt(string message){
    if(message.empty())
      return string{""};
    string decrypted_message(message.size(),'\0');
    for(size_t i{0};i<message.size();i++){
      size_t position_key{key_.find(message.at(i))};
      decrypted_message[i]=alphabet_.at(position_key);
    }
    return decrypted_message;
  }
};


int main() {
    
    string alphabet {"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ .,"};
    string key  {"XZNLWEBGJHQDYVTKFUOMPCIASRxznlwebgjhqdyvtkfuompciasr .,"};
    
  Encoder encoder(alphabet, key);
  
  cout<<"Ingresa codigo a encriptar: \n";
  string msg{};
  getline(cin,msg);
  string en_msg{encoder.encrypt(msg)};
  cout<<en_msg<<endl;
  cout<<encoder.decrypt(en_msg)<<endl;
    
    cout << endl;
    return 0;
}

