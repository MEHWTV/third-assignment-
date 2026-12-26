
#include <iostream>
using namespace std;

struct FeetInches
{
    int feet;
    int inches;
};

struct RoomDimension
{
    FeetInches length;
    FeetInches width;
};

double computeTheCarpetingCost(const RoomDimension& room)
{
    double length = room.length.feet +
                    room.length.inches / 12.0;

    double width = room.width.feet +
                   room.width.inches / 12.0;

    double area = length * width;

    double cost = area * 18;

    return cost;
}

int main()
{
    int numRooms;

    cout << "Enter number of rooms: ";
    cin >> numRooms;

    RoomDimension* rooms = new RoomDimension[numRooms];

    for (int i = 0; i < numRooms; i++)
    {
        cout << "\nRoom " << i + 1 << endl;

        cout << "Enter length (feet inches): ";
        cin >> rooms[i].length.feet
            >> rooms[i].length.inches;

        cout << "Enter width (feet inches): ";
        cin >> rooms[i].width.feet
            >> rooms[i].width.inches;
    }

    int choice;

    do
    {
        cout << "\n===== MENU =====\n";
        cout << "1. Cost of each room\n";
        cout << "2. Total carpeting cost\n";
        cout << "3. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            for (int i = 0; i < numRooms; i++)
            {
                cout << "\nRoom " << i + 1 << endl;

                cout << "Cost = Rs. "
                     << computeTheCarpetingCost(rooms[i])
                     << endl;
            }
        }
        else if (choice == 2)
        {
            double totalCost = 0;

            for (int i = 0; i < numRooms; i++)
            {
                totalCost = totalCost +
                            computeTheCarpetingCost(rooms[i]);
            }

            cout << "\nTotal Cost = Rs. "
                 << totalCost << endl;
        }
        else if (choice == 3)
        {
            cout << "Goodbye!\n";
        }
        else
        {
            cout << "Invalid choice!\n";
        }

    } while (choice != 3);

    delete[] rooms;

    return 0;
}
