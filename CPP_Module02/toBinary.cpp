#include <iostream>
#include <cstring>

std::string getBinary(float num)
{
    std::string binary;
    int reelNumber = num;
    float Fasila = num - reelNumber;
    int s =31;
    while (s > 0 && ((reelNumber >> s) & 1) == 0)
        s--;
    for (int i = s ; i >= 0; i--)
        binary += ((reelNumber >> i) & 1) + 48;
    if (Fasila) binary += ".";
    for (int i = 0; (i <= 24 && Fasila != 0) ; i++)
    {
        Fasila *= 2;
        if (Fasila >= 1)
        {
            binary += '1';
            Fasila -= 1;
        }
        else
            binary += '0';
        
    }
    return (binary);
}


int main(int ac, char **av)
{
    std::cout << getBinary(atof(av[1])) << std::endl;
}