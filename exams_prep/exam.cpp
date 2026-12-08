
#include <iostream>
#include <string>
using namespace std;

class MovieTicket
{
private:
    int ticketId;
    string customerName;
    string movieName;
    int numberOfSeats;
    float ticketPrice;

    static int totalBookings;

public:

    // 1. Default Constructor
    MovieTicket()
    {
        ticketId = 0;
        customerName = "Not Assigned";
        movieName = "Not Assigned";
        numberOfSeats = 0;
        ticketPrice = 0.0;
        totalBookings++;
    }

    // Parameterized Constructor
    MovieTicket(int id, string customer, string movie,
                int seats, float price)
    {
        ticketId = id;
        customerName = customer;
        movieName = movie;
        numberOfSeats = seats;
        ticketPrice = price;
        totalBookings++;
    }

    // 3. Display function declaration
    void displayDetails();

    // Function to access ticket price
    float getTicketPrice()
    {
        return ticketPrice;
    }

    // Function to get movie name length
    int getMovieNameLength()
    {
        return movieName.length();
    }

    // 6. Function to update seats using reference
    void updateSeats(int &seats)
    {
        numberOfSeats = seats;
    }

    // 7. Static member function
    static int getTotalBookings()
    {
        return totalBookings;
    }

    // 8. Copy Constructor
    MovieTicket(const MovieTicket &obj)
    {
        ticketId = obj.ticketId;
        customerName = obj.customerName;
        movieName = obj.movieName;
        numberOfSeats = obj.numberOfSeats;
        ticketPrice = obj.ticketPrice;
        totalBookings++;
    }
};

// Initialize static data member
int MovieTicket::totalBookings = 0;

// 3. Member function defined outside the class
void MovieTicket::displayDetails()
{
    cout << "\nTicket ID: " << ticketId;
    cout << "\nCustomer Name: " << customerName;
    cout << "\nMovie Name: " << movieName;
    cout << "\nNumber of Seats: " << numberOfSeats;
    cout << "\nTicket Price: Rs." << ticketPrice;
    cout << "\nTotal Amount: Rs."
         << numberOfSeats * ticketPrice << endl;
}

// 4. Separate function to calculate total collection
float calculateCollection(MovieTicket tickets[], int size)
{
    float total = 0;

    for (int i = 0; i < size; i++)
    {
        total += tickets[i].getTicketPrice();
    }

    return total;
}

int main()
{
    // 2. Array of objects
    MovieTicket tickets[3];

    int id, seats;
    string customer, movie;
    float price;

    cout << "===== CINEMA TICKET BOOKING SYSTEM =====\n";

    // Accept booking details
    for (int i = 0; i < 3; i++)
    {
        cout << "\nEnter details for Customer " << i + 1 << endl;

        cout << "Enter Ticket ID: ";
        cin >> id;

        cin.ignore();

        cout << "Enter Customer Name: ";
        getline(cin, customer);

        cout << "Enter Movie Name: ";
        getline(cin, movie);

        cout << "Enter Number of Seats: ";
        cin >> seats;

        cout << "Enter Ticket Price per Seat: ";
        cin >> price;

        tickets[i] = MovieTicket(id, customer, movie, seats, price);
    }

    // 3. Display all booking records
    cout << "\n\n===== ALL BOOKING DETAILS =====\n";

    for (int i = 0; i < 3; i++)
    {
        tickets[i].displayDetails();
    }

    // 4. Calculate total collection
    cout << "\nTotal Ticket Collection: Rs."
         << calculateCollection(tickets, 3) << endl;

    // 5. Pointer to access ticket price
    int selected;

    cout << "\nEnter booking number to view ticket price (1-3): ";
    cin >> selected;

    if (selected >= 1 && selected <= 3)
    {
        MovieTicket *ptr = &tickets[selected - 1];

        cout << "Ticket Price: Rs."
             << ptr->getTicketPrice() << endl;
    }
    else
    {
        cout << "Invalid booking number!\n";
    }

    // 6. Update seats using reference
    int newSeats;

    cout << "\nEnter booking number to update seats (1-3): ";
    cin >> selected;

    if (selected >= 1 && selected <= 3)
    {
        cout << "Enter new number of seats: ";
        cin >> newSeats;

        tickets[selected - 1].updateSeats(newSeats);

        cout << "Updated Seat Count: " << newSeats << endl;
    }
    else
    {
        cout << "Invalid booking number!\n";
    }

    // 8. Demonstrate copy constructor
    MovieTicket copiedTicket(tickets[0]);

    cout << "\n===== COPIED BOOKING DETAILS =====\n";
    copiedTicket.displayDetails();

    // 9. Movie name length
    cout << "\nMovie Name Length: "
         << tickets[0].getMovieNameLength() << endl;

    // 7. Display total booking records
    cout << "\nTotal Number of Booking Records: "
         << MovieTicket::getTotalBookings() << endl;

    return 0;
}
