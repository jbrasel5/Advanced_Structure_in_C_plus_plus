/*
SAMPLE INPUT

Enter Order ID: 101
Enter Customer Name : Amy
Enter Total Amount: 30.5

Choose Order Status:
0 - Placed
1 - Preparing
2 - Out for Delivery
4 - Delivered
Enter your choice: 1


EXPECTED OUTPUT

Order Summary
Order ID: 101
Customer: Amy
Total Amount: 30.5

Status: Preparing
Your food is being prepared.
*/

#include <iostream>
#include <string>
using namespace std;

// create enum order_status
enum order_status
{
	placed,
	preparing,
	out_for_delivery,
	delivered
};

// create struct order
struct order
{
	int order_id;
	string customer_name;
	float total_amount;
	order_status status;
};

int main()
{
	// 1) declare order variable
	order order_1;
	int status_choice;

	// 2) take input for order details
	cout << "Enter Order ID: ";
	cin >> order_1.order_id;
	cout << "Enter Customer Name: ";
	cin >> order_1.customer_name;
	cout << "Enter Total Amount: ";
	cin >> order_1.total_amount;

	// 3) show status menu	
	cout << "\nChoose Order Status :" << endl
		<< "0 - Placed" << endl
		<< "1 - Preparing" << endl
		<< "2 - Out for Delivery" << endl
		<< "3 - Delivered" << endl
		<< "Enter your choice: ";
	// 4) read status_choice	
	cin >> status_choice;

	// 5) use if/else to assign enum value	
	if (status_choice == 0)
		order_1.status = placed;
	else if (status_choice == 1)
		order_1.status = preparing;
	else if (status_choice == 2)
		order_1.status = out_for_delivery;
	else if (status_choice == 3)
		order_1.status = delivered;
	else
		cout << "Invalid Input!";

	// 6a) display order summary
	cout << "\nOrder Summary" << endl;
	cout << "Order ID: " << order_1.order_id << endl;
	cout << "Customer: " << order_1.customer_name << endl;
	cout << "Total Amount: " << order_1.total_amount << endl;

	// 6) use if/else to display status message
	if (order_1.status == placed)
	{
		cout << "\nStatus: Placed" << endl;
		cout << "We have received your order." << endl;
	}
	else if (order_1.status == preparing)
	{
		cout << "\nStatus: Preparing" << endl;
		cout << "Your food is being prepared." << endl;
	}
	else if (order_1.status == out_for_delivery)
	{
		cout << "\nStatus: Out for Delivery" << endl;
		cout << "Your food is on the way!" << endl;
	}
	else
	{
		cout << "\nStatus: Delivered" << endl;
		cout << "Enjoy!" << endl;
	}

	return 0;
}
