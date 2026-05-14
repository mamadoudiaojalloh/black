//EXO1.cpp

#include<iostream>
#include<memory>

using namespace std;

int main()
{
    unique_ptr<int> nb = make_unique<int>();
    unique_ptr<int> inverse = make_unique<int>(0);
    unique_ptr<int> reste = make_unique<int>();

    cout << "Entrez un nombre entier : ";
    cin >> *nb;

    while (*nb != 0)
    {
        *reste = *nb % 10;
        *inverse = *inverse * 10 + *reste;
        *nb = *nb / 10;
    }
    cout << "Le nombre inverse est : " << *inverse << endl;

    return 0;
}


//EXO2.cpp

#include<iostream>
#include<memory>

using namespace std;

int main()
{
    unique_ptr<int> nb = make_unique<int>();
    unique_ptr<int> pair = make_unique<int>();
    unique_ptr<int> impair = make_unique<int>();
    unique_ptr<int> reste = make_unique<int>();

    cout << "Entrer un nombre entier : " ;
    cin >> *nb;

    while (*nb != 0)
    {
        *reste = *nb % 10;
        if (*reste % 2 == 0)
            *pair = *pair + *reste;
        else
            *impair = *impair + *reste;
        *nb = *nb / 10;
    }  

    if (*pair == *impair)
    {
        cout << " Le nombre est propair." << endl;
    }

    else
    {
        cout << " Le nombre n'est pas propair." << endl;
    }
    

    return 0;
}