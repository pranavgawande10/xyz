#include<iostream>
# include<cmath>
using namespace std;
string decrypt(string cipher, int key);
string cipher (string text, int key)
{
	int len = text.length();
	int row = ceil((float)len/key);
	
	char matrix[row][key];
	int k = 0;
	
	for(int i =0; i<row;i++)
	{
		for(int j = 0;j<key;j++)
		{
			if(k<len)
			{
				matrix[i][j]= text[k++];
			}
			else
			{
				matrix[i][j]='X';
			}
		}
	}
	
	string ciphertext ="";
	for(int j=0;j<key;j++)
	{
		for(int i = 0;i<row;i++)
		{
			ciphertext = ciphertext+matrix[i][j];
		}
	}
	cout<<"Cipher: "<<ciphertext<<endl;
	decrypt(ciphertext,key);
	
}

string decrypt(string cipher, int key)
{
	int len = cipher.length();
	int row = len/key;
	
	char mat[row][key];
	int k = 0;
	
	for(int i =0;i<key;i++)
	{
		for(int j = 0;j<row;j++)
		{
			mat[i][j] = cipher[k++];
		}
	}
	
	string decrypt = "";
	for(int j = 0;j<row;j++)
	{
		for(int i = 0;i<key;i++)
		{
			decrypt += mat[i][j];
		}
	}
	
	cout<<"Decrypted msg: "<<decrypt<<endl;
}
int main()
{
	string text;
	cout<<"enter text: "<<endl;
	cin>>text;
	
	int key;
	cout<<"enter key: ";
	cin>>key;
	cout<<endl;
	cipher(text,key);
	
}

