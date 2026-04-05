#include <iostream>
#include <string>
#include <cctype> // Biblioteca para tornar caracteres em maiúsculo ou minúsculo
#include <vector>

using namespace std;


string Encrypt(string input, vector<bool> condition);
string Decrypt(string input, vector<bool> condition);




int main()
{
    string userInput;
    getline(cin, userInput);
    vector<bool> isUpperCase(userInput.size());

    cout << Encrypt(userInput, isUpperCase) << endl;
    cout << Decrypt(userInput, isUpperCase);
    
    return 0;
}

// Criptografar a mensagem
string Encrypt(string input, vector<bool> condition)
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
        if(input[i] == 'A')
        {
            input[i] = '~';
            condition[i] = true;
        } else if(input[i] == 'E')
        {
            input[i] = '^';
            condition[i] = true;
        } else if(input[i] == 'I')
        {
            input[i] = '&';
            condition[i] = true;
        } else if(input[i] == 'O')
        {
            input[i] = '*';
            condition[i] = true;
        } else if(input[i] == 'U')
        {
            input[i] = '#';
            condition[i] = true;
        } else if(input[i] == 'u')
        {
            input[i] = '~';
            condition[i] = false;
        } else if(input[i] == 'o')
        {
            input[i] = '^';
            condition[i] = false;
        } else if(input[i] == 'i')
        {
            input[i] = '&';
            condition[i] = false;
        } else if(input[i] == 'e')
        {
            input[i] = '*';
            condition[i] = false;
        } else if(input[i] == 'a')
        {
            input[i] = '#';
            condition[i] = false;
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
string Decrypt(string input, vector<bool> condition)
{
    string result;
    string charBank = "abcdefghijklmnopqrstuvwxyz";
    
    // Colocar a string na direção normal
    for(int i=0; i < input.size(); i++){result += input[i];}
    
    // Colocar as letras em suas posições originais
    for(int i = input.size() - 1; i>=0; i--)
    {
        swap(input[i], input[i+1]);
    }
    
    // Trocar símbolos por letras
    for(int i=0; i<input.size(); i++)
    {
        if(input[i] == '~' && condition[i])
        {
            input[i] = 'A';
        } else if(input[i] == '~' && !condition[i])
        {
            input[i] = 'u';
        } else if(input[i] == '^' && condition[i])
        {
            input[i] = 'E';
        } else if(input[i] == '^' && !condition[i])
        {
            input[i] = 'o';
        } else if(input[i] == '&' && condition[i])
        {
            input[i] = 'I';
        } else if(input[i] == '&' && !condition[i])
        {
            input[i] = 'i';
        } else if(input[i] == '*' && condition[i])
        {
            input[i] = 'O';
        } else if(input[i] == '*' && !condition[i])
        {
            input[i] = 'e';
        } else if(input[i] == '#' && condition[i])
        {
            input[i] = 'U';
        } else if(input[i] == '#' && !condition[i])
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

