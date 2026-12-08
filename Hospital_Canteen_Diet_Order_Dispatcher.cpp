#include <iostream>
#include <string>
using namespace std;

// Structure
struct Diet
{
    string dietType;
    string allowedItems;
};

// Meal Class
class Meal
{
public:
    int wardNo;
    int bedNo;
    string dietType;
    string mealTime;

    // Constructor
    Meal()
    {
        wardNo = 0;
        bedNo = 0;
        dietType = "General";
        mealTime = "Lunch";
    }

    void display()
    {
        cout << "Ward: " << wardNo
             << " | Bed: " << bedNo
             << " | Diet: " << dietType
             << " | Meal Time: " << mealTime << endl;
    }
};

// Ward Class
class Ward
{
public:
    int wardNo;

    Ward(int w = 0)
    {
        wardNo = w;
    }
};

// Canteen Class
class Canteen
{
private:
    Meal meals[100];
    int count;

public:
    Canteen()
    {
        count = 0;
    }

    // Overloaded Function 1
    void prepareOrder(int ward, string diet)
    {
        meals[count].wardNo = ward;
        meals[count].dietType = diet;
        count++;

        cout << "Order Added Successfully!\n";
    }

    // Overloaded Function 2
    void prepareOrder(int ward, string diet, string time)
    {
        meals[count].wardNo = ward;
        meals[count].dietType = diet;
        meals[count].mealTime = time;
        count++;

        cout << "Order Added Successfully!\n";
    }

    // Overloaded Function 3
    void prepareOrder(int ward, string diet, int beds[], int size)
    {
        for(int i = 0; i < size; i++)
        {
            meals[count].wardNo = ward;
            meals[count].dietType = diet;
            meals[count].bedNo = beds[i];
            count++;
        }

        cout << "Orders Added Successfully!\n";
    }

    void printDispatch(int ward)
    {
        bool found = false;

        cout << "\n===== Dispatch List for Ward " << ward << " =====\n";

        for(int i = 0; i < count; i++)
        {
            if(meals[i].wardNo == ward)
            {
                meals[i].display();
                found = true;
            }
        }

        if(!found)
        {
            cout << "No Orders Found!\n";
        }
    }
};

int main()
{
    Diet diets[3];

    diets[0].dietType = "General";
    diets[0].allowedItems = "Rice, Dal, Vegetables";

    diets[1].dietType = "Diabetic";
    diets[1].allowedItems = "Brown Bread, Salad";

    diets[2].dietType = "Low_Salt";
    diets[2].allowedItems = "Soup, Fruits";

    Canteen canteen;

    int choice;

    do
    {
        cout << "\n========== Hospital Canteen ==========\n";
        cout << "1. Order by Ward + Diet\n";
        cout << "2. Order by Ward + Diet + Meal Time\n";
        cout << "3. Order by Ward + Diet + Bed List\n";
        cout << "4. Print Dispatch List\n";
        cout << "5. Show Available Diets\n";
        cout << "6. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
        case 1:
        {
            int ward;
            string diet;

            cout << "Enter Ward Number: ";
            cin >> ward;

            cout << "Enter Diet Type: ";
            cin >> diet;

            canteen.prepareOrder(ward, diet);
            break;
        }

        case 2:
        {
            int ward;
            string diet, time;

            cout << "Enter Ward Number: ";
            cin >> ward;

            cout << "Enter Diet Type: ";
            cin >> diet;

            cout << "Enter Meal Time: ";
            cin >> time;

            canteen.prepareOrder(ward, diet, time);
            break;
        }

        case 3:
        {
            int ward, n;
            string diet;

            cout << "Enter Ward Number: ";
            cin >> ward;

            cout << "Enter Diet Type: ";
            cin >> diet;

            cout << "Enter Number of Beds: ";
            cin >> n;

            int beds[20];

            for(int i = 0; i < n; i++)
            {
                cout << "Enter Bed Number " << i + 1 << ": ";
                cin >> beds[i];
            }

            canteen.prepareOrder(ward, diet, beds, n);
            break;
        }

        case 4:
        {
            int ward;

            cout << "Enter Ward Number: ";
            cin >> ward;

            canteen.printDispatch(ward);
            break;
        }

        case 5:
        {
            cout << "\nAvailable Diets\n";
            cout << "-------------------------\n";

            for(int i = 0; i < 3; i++)
            {
                cout << diets[i].dietType << " -> "
                     << diets[i].allowedItems << endl;
            }
            break;
        }

        case 6:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while(choice != 6);

    return 0;
}