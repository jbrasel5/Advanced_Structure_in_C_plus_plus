/*
Sample INPUT
Enter details for Booking 1
Booking ID: 201
Customer Name: John
Movie Name: Avengers
Number of Tickets: 2
Ticket Price: 12.5

Enter details for Booking 2
Booking ID: 202
Customer Name: Emma
Movie Name: Frozen
Number of Tickets: 3
Ticket Price: 10

Enter details for Booking 3
Booking ID: 203
Customer Name: Liam
Movie Name: Batman
Number of Tickets: 1
Ticket Price: 15

Expected OUTPUT
------- Booking Details --------

Booking ID: 201
Customer: John
Movie: Avengers
Tickets: 2
Total Amount: 25
--------------------------

Booking ID: 202
Customer: Emma
Movie: Frozen
Tickets: 3
Total Amount: 30
--------------------------

Booking ID: 203
Customer: Liam
Movie: Batman
Tickets: 1
Total Amount: 15
--------------------------

Total Theatre Revenue: 70
*/

#include <iostream>
using namespace std;

struct booking
{
    // data members
    int booking_id;
    string customer_name;
    string movie_name;
    int number_of_tickets;
    float ticket_price;
};

void display_bookings(booking booking_list[], int size)
{
    // loop
    // calculate total per booking
    // accumulate revenue

    float total_revenue = 0;

    cout << "------ Booking Details ------\n" << endl;

    for (int index = 0; index < size; index++)
    {
        cout << "Booking ID: " << booking_list[index].booking_id << endl;
        cout << "Customer: " << booking_list[index].customer_name << endl;
        cout << "Movie: " << booking_list[index].movie_name << endl;
        cout << "Tickets: " << booking_list[index].number_of_tickets << endl;

        float total_amount = booking_list[index].number_of_tickets * booking_list[index].ticket_price;

        cout << "Total Amount: " << total_amount << endl;
        cout << "-------------------------" << endl;
        cout << endl;

        total_revenue += total_amount;
    }

    cout << "Total Theatre Revenue: " << total_revenue << endl;
}

int main()
{
    // declare array
    // input using loop
    // call function

    const int size = 3;

    booking booking_list[3];

    // Taking input from user
    for (int index = 0; index < size; index++)
    {
        cout << "Enter details for Booking " << index + 1 << endl;

        cout << "Booking ID: ";
        cin >> booking_list[index].booking_id;

        cout << "Customer Name: ";
        cin >> booking_list[index].customer_name;

        cout << "Movie Name: ";
        cin >> booking_list[index].movie_name;

        cout << "Number of Tickets: ";
        cin >> booking_list[index].number_of_tickets;

        cout << "Ticket Price: ";
        cin >> booking_list[index].ticket_price;

        cout << endl;
    }

    // Displaying all students
    display_bookings(booking_list, size);

    return 0;
}
