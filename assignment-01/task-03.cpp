#include<iostream>
using namespace std;

int strlength(const char* );
int strcmp1(const char* , const char* );
int strncmp(const char* , const char* , int );
char* strcpy1(char* s1, const char* s2);
char* strncpy(char* , const char* , int );
char* strcat1(char*, const char*);
char* strncat(char* , const char* , int );

int main() 
{
char ar1[6] = "Hello", ar2[6] = "World", ar3[6];
char* p1 = ar1, * p2 = ar2, * p3 = ar3;

int x1 = strlength(p1);
cout << "strlen:\nLength of character array is : " << x1 << endl << endl;

int x2 = strcmp1(p1, p2);
cout << "strcmp:\n";
if (x2 == 0)
cout << "Both strings are equal\n";
else if (x2 > 0)
cout << "String 1 is greater tha String 2\n";
else
cout << "String 2 is greater than String 1\n";
cout << endl;

int x3 = strncmp(p1, p2, 1);
cout << "strncmp:\n";
if (x3 == 0)
cout << "Both strings are equal\n";
else if (x3 > 0)
cout << "String 1 is greater tha String 2 upto 1 index\n";
else
cout << "String 2 is greater than String 1 upto 1 index\n";
cout << endl;

char* x4 = strcpy1(p3, p1);
cout << "strcpy:\n";
for (int i = 0; i < 5; i++)
cout << x4[i];
cout << endl << endl;

char* x5= strncpy(p3, p1, 3);
cout << "strncpy:\n";
for (int i = 0; i < 3; i++)
cout << x5[i];
cout << endl << endl;

char *x6=strcat1(p1, p2);
cout << "strcat:\n";
for (int i = 0; i < 11; i++)
cout << x6[i];
cout << endl << endl;

char* x7 = strncat(p1, p2, 4);
cout << "strncat:\n";
for (int i = 0; i < 7; i++)
cout << x7[i];
cout << endl << endl;

system("pause");
return 0;
}

int strlength(const char* s) 
{
int count = 0;
for (int i = 0; s[i] != '\0'; i++) 
count++;
return count;
}

int strcmp1(const char* s1, const char* s2)
{
int x;
for (int i = 0; s1[i] != '\0'; i++) 
{
if (s1[i] != s2[i] && s1[i] > s2[i])
{
    x = 1;
break;
}
else if (s1[i] != s2[i] && s2[i] > s1[i])
{
    x = -1;
break;
}
}
if (x != 0)
return x;
else
x = 0;
return x;
}

int strncmp(const char* s1, const char* s2, int n)
{
int x = 0;
for (int i = 0; i<n; i++) 
{
if (s1[i] != s2[i]&&s1[i]>s2[i])
{
x= 1;
break;
}
else if (s1[i] != s2[i] && s2[i] > s1[i])
{
x = -1;
break;
}
}
if (x != 0)
return x;
else
x = 0;
return x;
}

char* strcpy1(char* s1, const char* s2)
{
for (int i = 0; s2[i] != '\0'; i++) 
{
s1[i] = s2[i];
}
return s1;
}

char* strncpy(char* s1, const char* s2, int n)
{
for (int i = 0; i <n; i++) 
{
s1[i] = s2[i];
}
return s1;
}

char* strcat1(char* s1, const char* s2)
{
int count = 0;
for (int i = 0; s1[i] != '\0'; i++) 
count++;;
s1[count++] = ' ';
for (int i = 0; s2[i] != '\0'; i++)
s1[count + i] = s2[i];
return s1;
}

char* strncat(char* s1, const char* s2, int n)
{
int l = strlength(s1);
for (int i = 0; i < n && s2[i] != '\0'; i++)
s1[l + i] = s2[i];
s1[l + n] = '\0'; 
return s1;
}
