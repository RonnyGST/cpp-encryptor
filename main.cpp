#include <iostream>
#include <string>
#include <cctype> // Biblioteca para tornar caracteres em maiúsculo ou minúsculo
#include <vector>
#include <stdlib.h>

using namespace std;


string Encrypt(string input);
string Decrypt(string input);




int main()
{
    string userInput;
    int operation = 0;

    cout << "Choose the operation:\n0: Encrypt\n1: Decrypt\n2: Exit\n\n";
    cin >> operation;
    getline(cin, userInput); // Por algum motivo só funciona se o getline estiver dentro e fora do if
    cout << endl;
    system("cls");

    if (operation == 1)
    {
        cout << "Decrypt: \n";
        getline(cin, userInput);
        //system("cls");
        cout << Decrypt(userInput) << "\n\n";
        main();
    } else if(operation == 0)
    {
        cout << "Encrypt: \n";
        getline(cin, userInput);
        //system("cls");
        cout << Encrypt(userInput) << "\n\n";
        main();
    }

    
    return 0;
}

// Criptografar a mensagem
string Encrypt(string input)
{
    cout << "\nEncrypt result: \n";
    string result;
    string charBank = "abcdefghijklmnopqrstuvwxyz";
    int inputSize = input.size();
    int charBankSize = charBank.size();
    
    // Cifra de César
    for(int i=0; i<inputSize; i++) 
    {
        string tempCharBank = charBank;
        for(int j=0; j<charBankSize; j++)
        {
            if (input[i] == charBank[j]) 
            {
                if(j>22)
                {
                    swap(input[i], tempCharBank[j-23]);
                    break;
                } else
                {
                    swap(input[i], tempCharBank[j+3]);
                    break;
                }
            }
        }
    }
    
    // Trocar letras por símbolos
    for(int i=0; i<inputSize; i++)
    {
        if(input[i] == 'u')
        {
            input[i] = '~';
        } else if(input[i] == 'o')
        {
            input[i] = '^';
        } else if(input[i] == 'i')
        {
            input[i] = '&';
        } else if(input[i] == 'e')
        {
            input[i] = '*';
        } else if(input[i] == 'a')
        {
            input[i] = '#';
        }
    }
    
    // Trocar posição das letras
    for(int i=0; i<inputSize - 1; i++)
    {
        if(i%2==0)
        {
            swap(input[i], input[i+1]); // A função swap() me permite realizar a troca entre dois caracteres em uma string
        }
    }
    
    // Inverter a string
    for(int i = input.size() - 1; i>=0; i--) {result += input[i];}

    return result;
}

// Descriptografar a mensagem
string Decrypt(string input)
{
    cout << "\nDecrypt result: \n";
    string result;
    string charBank = "abcdefghijklmnopqrstuvwxyz";
    int inputSize = input.size();
    int charBankSize = charBank.size();
    
    // Colocar a string na direção normal
    for(int i = input.size() - 1; i>=0; i--)
    {
        result += input[i];
    }
    
    // Colocar as letras em suas posições originais
    for(int i=0; i<inputSize - 1; i++)
    {
        if(i%2==0)
        {
            swap(result[i], result[i+1]);
        }
    }
    
    // Trocar símbolos por letras
    for(int i=0; i<inputSize; i++)
    {
        if(result[i] == '~')
        {
            result[i] = 'u';
        } else if(result[i] == '^')
        {
            result[i] = 'o';
        } else if(result[i] == '&')
        {
            result[i] = 'i';
        } else if(result[i] == '*')
        {
            result[i] = 'e';
        } else if(result[i] == '#')
        {
            result[i] = 'a';
        }
    }
    
    
    // Reverter a Cifra de César
    for(int i=0; i<inputSize; i++) 
    {
        string tempCharBank = charBank;
        for(int j=0; j<charBankSize; j++)
        {
            if (result[i] == charBank[j]) 
            {
                swap(result[i], tempCharBank[j-3]);
                break;
            }
        }
    }
    
    return result;
}