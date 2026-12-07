//problem : Accept string from user and convert it into lowercase

#include<iostream>
using namespace std;

void strToLwr(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            *str = *str + 32;
        }
        cout<< *str;
        str++;
    }
    cout<<"\n";
}

int main()
{
    char str[50];

    cout<<"Enter the String :\n";
    cin.getline(str,50); 
    
    strToLwr(str);

    return EXIT_SUCCESS;
}