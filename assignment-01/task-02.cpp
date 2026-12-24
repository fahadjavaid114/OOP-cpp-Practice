#include<iostream>
using namespace std;

void GenerateCode(int* , int* , char*);
void Decode(int* , int* , char*);

int main()
{
char line[100];
cout << "Enter the original version: ";
cin.get(line, 100);
int a, b, c, d;
cout << "Enter roll no digits in order:\n";
cin >> a >> b >> c >> d;
int a1 = a + b+1 , a2 = c + d+1 , * pa1 = &a1, * pa2 = &a2;
cout << "Encoded Version:\n";
GenerateCode(pa1, pa2, line);
cout << "Decoded Version:\n";
Decode(pa1, pa2, line);

system("pause"); 
return 0;
}
void GenerateCode(int* pa1, int* pa2, char* line)
{
for (int i = 0; line[i] != '\0'; i++)
{
if (isupper(line[i]))
{
line[i] += *pa1;
if (line[i] > 'Z')
line[i] = 64 + line[i] - 90;
}
else if (islower(line[i]))
{
line[i] += *pa2;
if (line[i] > 'z')
line[i] = 96 + line[i] - 122;
}
}
cout << "\t";
for (int i = 0; line[i]; i++)
cout << line[i];
cout << endl;
}
void Decode(int* pa1, int* pa2, char* line)
{
for (int i = 0; line[i] != '\0'; i++)
{
if (isupper(line[i]))
{
line[i] -= *pa1;
if (line[i] < 'A')
line[i] = 91 + line[i] - 65;
}
else if (islower(line[i]))
{
line[i] -= *pa2;
if (line[i] < 'a')
line[i] = 123 + line[i] - 97;
}
}
cout << "\t";
for (int i = 0; line[i]; i++)
cout << line[i];
cout << endl;
}
