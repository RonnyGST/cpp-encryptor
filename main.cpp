#include <iostream>
#include <string>
#include <cctype> // Biblioteca para tornar caracteres em maiúsculo ou minúsculo
#include <vector>

using namespace std;


string Encrypt(string input);
string Decrypt(string input);




int main()
{
    string userInput;
    int operation = 0;

    cout << "Escolha a operacao:\n0: Encrypt\n1: Decrypt\n";
    //cin >> operation;
    getline(cin, userInput); // Por algum motivo só funciona se o getline estiver dentro e fora do if
    cout << Encrypt(userInput) << endl;
    cout << Decrypt(userInput);
    

/*
    if (operation == 1)
    {
        getline(cin, userInput);
        cout << Decrypt(userInput);
    } else
    {
        getline(cin, userInput);
        cout << Encrypt(userInput) << endl;
    }*/

    
    return 0;
}

// Criptografar a mensagem
string Encrypt(string input)
{
    string result;
    string charBank = "abcdefghijklmnopqrstuvwxyz";
    
    // Cifra de César
    for(int i=0; i<input.size(); i++) 
    {
        string tempCharBank = charBank;
        for(int j=0; j<charBank.size(); j++)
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
    for(int i=0; i<input.size(); i++)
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
    for(int i=0; i<input.size(); i++)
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
    string result;
    string charBank = "abcdefghijklmnopqrstuvwxyz";
    
    // Colocar a string na direção normal
    for(int i=0; i < input.size(); i++)
    {
        result += input[i];
        //cout << result[i] << endl;
    }
    
    // Colocar as letras em suas posições originais
    for(int i = input.size() - 1; i>=0; i--)
    {
        swap(input[i], input[i+1]);
    }
    
    // Trocar símbolos por letras
    for(int i=0; i<input.size(); i++)
    {
        if(input[i] == '~')
        {
            input[i] = 'u';
        } else if(input[i] == '^')
        {
            input[i] = 'o';
        } else if(input[i] == '&')
        {
            input[i] = 'i';
        } else if(input[i] == '*')
        {
            input[i] = 'e';
        } else if(input[i] == '#')
        {
            input[i] = 'a';
        }
    }
    
    /*
    // Aqui era para reverter a Cifra de César, porém causava bug e está funcionando sem reverter... Estranho!
    for(int i=0; i<input.size(); i++) 
    {
        string tempCharBank = charBank;
        for(int j=0; j<charBank.size(); j++)
        {
            if (input[i] == charBank[j]) 
            {
                if(j>22)
                {
                    swap(input[i], tempCharBank[j-23]);
                    break;
                } else
                {
                    swap(input[i], tempCharBank[j-3]);
                    break;
                }
            }
        }
    }
    */
    
    return result;
}

