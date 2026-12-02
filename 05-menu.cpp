#include <iostream>
using namespace std;
 
int main()
{
    bool campus = true;
   
    int l;
    while (campus)
    {
       
        cout<<"Menu Campusu:\n";
        cout<<"1. Dodaj ocene."<<endl;
        cout<<"2. Pokaz srednia."<<endl;
        cout<<"3. Wyjscie."<<endl;
        cin>>l;
        switch (l)
        {
            double w,i;
            i=0;
            case 1:
                cout<<"Podaj liczbe: ";
                cin>>l;
                w+=l;
                i+=1;
                break;
            case 2:
                cout<<"\nSrednia: "<<w/i<<endl;
                break;
            case 3:
                campus=false;
                break;
            default:
                cout<<"Nie ma takiej opcji."<<endl;
 
        }
 
 
 
 
    }
 
    cout << "QUIZ\nIle to 2+2?\na) 2\nb) 4\nc) 5\nd) nie wiem\n";
    char o;
    cin>>o;
    switch (o)
    {
        case 'a':
        case 'A':
        case 'c':
        case 'C':
        case 'd':
        case 'D':
            cout<<"Zla odpowiedz!"<<endl;
            break;
        case 'b':
        case 'B':
            cout<<"Dobrze!";
            break;
        default:
            cout<<"Nie ma takiej odpowiedzi.";
 
 
 return 0;
    }
 
 