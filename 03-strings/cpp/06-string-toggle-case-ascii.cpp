//problem : Accept string from user and toggle its cases

#include<iostream>
using namespace std;

void strToggle(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            *str = *str - 32;
        }
        else if(*str >= 'A' && *str <= 'Z')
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
    
    strToggle(str);

    return EXIT_SUCCESS;
}