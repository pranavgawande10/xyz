//#include <iostream>
//using namespace std;
//
//// Function to print mapping table
//void printMapping(int key) {
//    cout << "\nAlphabet Mapping Table (Key = " << key << ")\n";
//    cout << "-----------------------------------\n";
//    cout << "Plain Text\tCipher Text\n";
//
//    for (char ch = 'A'; ch <= 'Z'; ch++) {
//
//        // Caesar cipher conversion
//        char cipher = ((ch - 'A' + key) % 26) + 'a';
//
//        cout << "    " << ch << "\t\t    " << cipher << endl;
//    }
//}
//
//// Encryption function
//string encrypt(string text, int key) {
//    string result = "";
//
//    for (int i = 0; i < text.length(); i++) {
//        char ch = text[i];
//
//        // Uppercase letters
//        if (ch >= 'A' && ch <= 'Z') {
//            result += (ch - 'A' + key) % 26 + 'A';
//        }
//
//        // Lowercase letters
//        else if (ch >= 'a' && ch <= 'z') {
//            result += (ch - 'a' + key) % 26 + 'a';
//        }
//
//        // Spaces and symbols
//        else {
//            result += ch;
//        }
//    }
//
//    return result;
//}
//
//// Decryption function
//string decrypt(string text, int key) {
//    string result = "";
//
//    for (int i = 0; i < text.length(); i++) {
//        char ch = text[i];
//
//        // Uppercase letters
//        if (ch >= 'A' && ch <= 'Z') {
//            result += (ch - 'A' - key + 26) % 26 + 'A';
//        }
//
//        // Lowercase letters
//        else if (ch >= 'a' && ch <= 'z') {
//            result += (ch - 'a' - key + 26) % 26 + 'a';
//        }
//
//        // Spaces and symbols
//        else {
//            result += ch;
//        }
//    }
//
//    return result;
//}
//int main() {
//
//    string text;
//    int key;
//
//    cout << "Enter message: ";
//    getline(cin, text);
//
//    cout << "Enter key (3/5/7): ";
//    cin >> key;
//
//    // Print alphabet mapping table
//    printMapping(key);
//
//    // Encryption
//    string cipher = encrypt(text, key);
//    cout << "\nEncrypted Text: " << cipher << endl;
//
//    // Decryption
//    string original = decrypt(cipher, key);
//    cout << "Decrypted Text: " << original << endl;
//
//    return 0;
//}


#include<iostream>
using namespace std;
string decrypt(string text, int key);
void printmapping(string text,int key)
{
	cout<<"-------------table for mapping--------------"<<endl;
	for(char ch = 'A';ch<='Z';ch++)
	
	{
		char cipher = (((ch-'A' + key)%26) + 'a');
		cout<<ch <<"   "<<"\t\t  "<< cipher << endl;
	}
}
string encrypt(string text,int key)
{
	string result="";
	
	for(int i = 0;i<text.length();i++)
	{
		char ch= text[i];
		if(ch>='A' && ch<= 'Z')
		{
			result+= ((ch-'A'+key)%26)+ 'A';
		}
		else if(ch>='a' && ch<= 'z')
		{
			result += ((ch-'a'+key)%26)+ 'a';
		}
		else
		{
			result+=ch;
		}
	}
	cout<<result<<endl;
	decrypt(result,key);
}
string decrypt(string text, int key)
{
	string result="";
	for(int i = 0;i<text.length();i++)
	{
		char ch= text[i];
		if(ch>='A' && ch<= 'Z')
		{
			result+= (ch-'A'-key+26)%26+'A';
		}
		else if(ch>='a' && ch<= 'z')
		{
			result += (ch-'a'-key+26)%26+'a';
		}
		else 
		{
			result+= ch;
		}
	}
	
	cout<<result<<endl;
}
int main()
{
	string text ;
	int key;
	cout<<"enter text: ";
	
	getline(cin,text);
	cout<<"enter key: ";
	cin>>key;
	
	printmapping(text,key);
	
	encrypt(text,key);
	//decrypt(text,key);
}

