// TO DO LIST.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

vector<string > tasks;

void add_task()
{
    string task;
    cout << " enter task : " << endl;

    cin.ignore(); //  áßí ÊÊÌÇåá ÖÛØå ÒÑ enter

    getline(cin, task); // áßí ÊÓÊÞÈá Ìãáå æáíÓ ßáãå

    tasks.push_back(task);


    cout << " task is added " << endl;

}

void view_tasks()

{
    if (tasks.empty())
    {
        cout << " NO tasks  " << endl;
        return;
    }

    cout << "============= To do list ==================" << endl;

    for (int i = 0; i < (int)tasks.size(); i++)
    {
        cout << i + 1 << " - " << tasks[i] << endl;
    }
}
void mark_as_compeleted()
{

    int num_task;
    cout << "enter number of task :   " << endl;

    cin >> num_task;

    if (num_task < 1 || num_task>(int)tasks.size())
    {
        cout << " invalid  number " << endl;
        return;
    }

    tasks[num_task - 1] += " (is completed )";

    cout << "  Done ! " << endl;

}

void remove_task()
{

    int num_task;
    cout << "enter number of task :   " << endl;

    cin >> num_task;

    if (num_task < 1 || num_task>(int)tasks.size())
    {
        cout << " invalid  number " << endl;
        return;
    }

    tasks.erase(tasks.begin() + num_task - 1);
    cout << "  deleted Done !" << endl;


}




int main()
{
    int choice;
    do {

        cout << " ============ To do list ============" << endl;
        cout << " 1- ADD TASK " << endl;
        cout << " 2- View  TASK " << endl;
        cout << " 3- Mark TASK  AS completed" << endl;
        cout << " 4- REMOVE  TASK " << endl;
        cout << " 5-  FINISH  TASK " << endl;

        cout << "*********************************" << endl;
        cout << "  enter your choice :" << endl;

        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            add_task();


        }


        else if (choice == 2) {

            view_tasks();

        }

        else   if (choice == 3) {

            mark_as_compeleted();

        }

        else if (choice == 4) {

            remove_task();

        }



        else if (choice == 5) {

            cout << " Exit " << endl;

        }

        else
        {
            cout << " invalid choice! " << endl;
        }


    }


    while (choice != 5);

    return 0;
}