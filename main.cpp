#include <iostream>
using namespace std;

int main() 
{
    const char* path_to_file = "data.txt";
    FILE* file = fopen(path_to_file, "w"); 

    if (file != nullptr) 
    {
        unsigned int upperCount = 0;
        unsigned int lowerCount = 0;
        unsigned int digitCount = 0;

        char ch;
        do 
        {
            cout << "Enter char (s to stop): ";
            ch = getchar();

            if (ch == 's') 
            { 
                break;
            }

            if (ch >= 'A' && ch <= 'Z') 
            {
                upperCount++;
            }
            else if (ch >= 'a' && ch <= 'z') 
            {
                lowerCount++;
            } 
            else if (ch >= '0' && ch <= '9') 
            {
                digitCount++;
            }

            fputc(ch, file);

            cin.ignore(1, '\n');

        } while (true);

        fclose(file);

        cout << "\nUppercase letters: " << upperCount << endl;
        cout << "Lowercase letters: " << lowerCount << endl;
        cout << "Numbers: " << digitCount << endl;
    } 
    else 
    {
        cerr << "Error opening file!" << endl;
    }

    return 0;
}
