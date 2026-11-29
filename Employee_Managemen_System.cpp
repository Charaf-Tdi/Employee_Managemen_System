#include <iostream>
#include <string>
using namespace std;

struct employee {
    int id;
    string name;
    double salary;
    int hours;
};
employee em[100];
int emcout=0;
void add_employee()
{

    cout << "*** Add new employye ***" << endl;
    if (emcout >= 100)
    {
        cout << "error:maximum employees reached!" << endl;
        return;
    }
    cout << "enter employee id" << endl;
    cin >> em[emcout].id;
    cout << "enter name  employee " << endl;
    cin >> em[emcout].name;
    cout << "enter salary employee " << endl;
    cin >> em[emcout].salary;
    cout << "enter hours" << endl;
    cin >> em[emcout].hours;
    emcout++;

}
void displayemployees()
{
    if (emcout == 0)
    {
        cout << "no employee in the system. "<< endl;
        return;
    }
    for (int i = 0;i < emcout;i++)
    {
        cout << "employee" << i + 1 << endl;
        cout << "id:" << em[i].id << endl;
        cout << "name:" << em[i].name << endl;
        cout << "hours:" << em[i].hours << endl;
        cout << "salary $ :" << em[i].salary << endl;
        cout << "----------------------------------"<<endl;
    }
        

}
void searchemployee()
{
    cout << " * **search employee ***"<< endl;
    if (emcout == 0) { cout << "no employee to search" << endl; return; }
    int searchid=0;
    bool found = false;
    cout << "entre employee id to search:  " << endl;
    for (int i = 0;i < emcout;i++) {
      if(searchid==em[i].id) {
          found = true;
        cout << "employee found : " << endl;
        cout << "employee" << i + 1 << endl;
        cout << "id:" << em[i].id << endl;
        cout << "name:" << em[i].name << endl;
        cout << "hours:" << em[i].hours << endl;
        cout << "salary $ :" << em[i].salary << endl;}
    
    }
    if (!found)
    {
        cout << "employee not found with this id ." << endl;
    }
    


}



int main()
{

    int choice;
    do
    {
        cout << "************employee managemnt  system ***********" << endl;
        cout << "1. add new employee" << endl;
        cout << "2. display all employee" << endl;
        cout << "3. search employee" << endl;
        cout << "'. Exit" << endl;
        cout << "entree a number betwen 1 and 4" << endl;
        cin >> choice;
        if (choice == 1)
        {
            add_employee();

        }
        else if (choice == 2)
        {
            displayemployees();
        }
        else if (choice == 3)
        {
            searchemployee();
        }
        else if (choice == 4)
        {
           cout<<"good bye"<<endl;
        }

    }
    while (choice!=4);
    return 0;
}


