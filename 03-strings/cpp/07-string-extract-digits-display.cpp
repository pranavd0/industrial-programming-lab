//problem : Accept string from user and display only digits from that string

#include<iostream>
using namespace std;

void strDigits(char *str)
{
    while(*str != '\0')
    {
        if(*str >= '0' && *str <= '9')
        {
            cout<< *str;
        }
        str++;
    }
    cout<<"\n";
}

int main()
{
    char str[50];

    cout<<"Enter the String :\n";
    cin.getline(str,50); 
    
    strDigits(str);

    return EXIT_SUCCESS;
}