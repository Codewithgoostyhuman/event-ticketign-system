
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class event {
private:
            int eventId;
        string eventName;
        string eventDate;
        string eventTime;
        string eventLocation;
		string category;
		string eventSubCategory;
        int totalTickets;
		int availableTickets;
public:
	//parameterized constructor
            event(int id, string name, string date, string time, string location, int total , string categ, string subcateg)
                : eventId(id), eventName(name), eventDate(date), eventTime(time), 
                  eventLocation(location), totalTickets(total), availableTickets(total), category(categ) , eventSubCategory(subcateg) {}
	//default constructor  
            event() : eventId(0), eventName(""), eventDate(""), eventTime(""), 
                eventLocation(""), totalTickets(0), availableTickets(0), category(""),eventSubCategory("") {
			}
    //setters
			void setEventId(int id) { eventId = id; }
			void setEventName(string name) { eventName = name; }
			void setEventDate(string date) { eventDate = date; }
			void setEventTime(string time) { eventTime = time; }
			void setEventLocation(string location) { eventLocation = location; }
			void setCategory(string cat) { category = cat; }
			void setEventSubCategory(string subcat) { eventSubCategory = subcat; }
			void setTotalTickets(int total) { totalTickets = total; }
			void setAvailableTickets(int available) { availableTickets = available; }

    //getters
			int getEventId() const { return eventId; }
			string getEventName() const { return eventName; }
			string getEventDate() const { return eventDate; }
			string getEventTime() const { return eventTime; }
			string getEventLocation() const { return eventLocation; }
			int getTotalTickets() const { return totalTickets; }
			int getAvailableTickets() const { return availableTickets; }
			string getCategory() const { return category; }
			string getEventSubCategory() const { return eventSubCategory; }
	//display event details - pure virtual function
            virtual void displayEventDetails() {
                cout << " Event ID         : " << eventId << endl;
                cout << " Event Name       : " << eventName << endl;
				cout << " Category         : " << category << endl;
                cout << " Event Date       : " << eventDate << endl;
                cout << " Event Time       : " << eventTime << endl;
                cout << " Event Location   : " << eventLocation << endl;
                cout << " Total Tickets    : " << totalTickets << endl;
				cout << " Available Tickets: " << availableTickets << endl;
            };
            virtual void sellTickets(int numTickets) {
                if (numTickets <= availableTickets) {
                    availableTickets -= numTickets;
                    cout << "Successfully sold " << numTickets << " tickets." << endl;
                } else {
                    cout << "Not enough tickets available." << endl;
                }
			}
            
};
class concert : public event {
public:
    concert(int id, string name, string date, string time, string location, int total, string categ ,string subcateg)
        : event(id, name, date, time, location, total, categ, subcateg) {}

    void displayEventDetails() override {
        cout << "Concert Details:" << endl;
        event::displayEventDetails();

    }
};
class rockConcert : public concert {
    public:
    rockConcert(int id, string name, string date, string time, string location, int total, string categ, string subcateg)
        : concert(id, name, date, time, location, total, categ, subcateg) {}
    void displayEventDetails() override {
        cout << "Rock Concert Details:" << endl;
        concert::displayEventDetails();
    }
}; 
class popConcert : public concert {
    public:
    popConcert(int id, string name, string date, string time, string location, int total, string categ, string subcateg)
        : concert(id, name, date, time, location, total, categ, subcateg) {}
    void displayEventDetails() override {
        cout << "Pop Concert Details:" << endl;
        concert::displayEventDetails();
    }
};

class sportsEvent : public event {  
    public:
    sportsEvent(int id, string name, string date, string time, string location, int total, string categ, string subcateg)
        : event(id, name, date, time, location, total, categ, subcateg) {}
    void displayEventDetails() override {
        cout << "Sports Event Details:" << endl;
        event::displayEventDetails();
    }
};
class footballMatch : public sportsEvent {
    public:
    footballMatch(int id, string name, string date, string time, string location, int total, string categ, string subcateg)
        : sportsEvent(id, name, date, time, location, total, categ, subcateg) {}
    void displayEventDetails() override {
        cout << "Football Match Details:" << endl;
        sportsEvent::displayEventDetails();
    }
};
class basketballMatch : public sportsEvent {
    public:
    basketballMatch(int id, string name, string date, string time, string location, int total, string categ, string subcateg)
        : sportsEvent(id, name, date, time, location, total, categ, subcateg) {}
    void displayEventDetails() override {
        cout << "Basketball Match Details:" << endl;
        sportsEvent::displayEventDetails();
    }
};
class theaterEvent : public event {
    public:
    theaterEvent(int id, string name, string date, string time, string location, int total, string categ, string subcateg)
        : event(id, name, date, time, location, total, categ, subcateg) {}
    void displayEventDetails() override {
        cout << "Theater Event Details:" << endl;
        event::displayEventDetails();
    }
};

class workshop : public theaterEvent {
    public:
    workshop(int id, string name, string date, string time, string location, int total, string categ,string subcateg)
        : theaterEvent(id, name, date, time, location, total, categ , subcateg) {}
    void displayEventDetails() override {
        cout << "Workshop Details:" << endl;
        theaterEvent::displayEventDetails();
    }
};

class eventRecord {
private:
    vector<event* > concertEvents[100];
    vector<event* > sportsEvents[100];
    vector<event* > theaterEvents[100];
public:
    void addEvent(event* e) {
        if (e->getCategory() == "Concert" || e->getCategory() == "concert") {
            for (int i = 0; i < 100; i++) {
                if (concertEvents[i].empty()) {
                    concertEvents[i].push_back(e);
                    cout << "Event added successfully.\n" << endl;
                    return;
                }
            }
        }
        else if (e->getCategory() == "Sports" || e->getCategory() == "sports") {
            for (int i = 0; i < 100; i++) {
                if (sportsEvents[i].empty()) {
                    sportsEvents[i].push_back(e);
                    cout << "Event added successfully.\n" << endl;
                    return;
                }
            }
        }
        else if (e->getCategory() == "Theater" || e->getCategory() == "theater") {
            for (int i = 0; i < 100; i++) {
                if (theaterEvents[i].empty()) {
                    theaterEvents[i].push_back(e);
                    cout << "-------------------------\n";
                    cout << "Event added successfully.\n";
                    cout << "-------------------------\n";
                    return;
                }
            }
        }
        else {
            cout << "Invalid event category." << endl;
        }
        for (int i = 0; i < 100; i++) {

            cout << "Event record is full.\n";
        }
    }

    void setEventDetails() {
        int id;
        while (true) {
            cout << "---------------\n";
            cout << "Enter Event ID: ";
            cin >> id;
            if(cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid input. Please enter a valid Event ID.\n";
                continue;
            }
            else {
                break;
            }
        }

        cin.ignore();
        cout << "---------------\n";
        cout << "Enter Event Name: ";
        string name;
        getline(cin, name);
        string categ;
        do {
                cout << "--------------------------------------------------\n";
                cout << "Enter Event Category: (Concert, Sports, Theater ) \n";
                getline(cin, categ);
                if (categ != "Concert" && categ != "concert" && categ != "Sports" && categ != "sports" && categ != "Theater" && categ != "theater") {
                    cout << "Enter a valid catgory \n";
                }
                else {
                    break;
                }
            } while (categ != "Concert" && categ != "concert" && categ != "Sports" && categ != "sports" && categ != "Theater" &&  categ != "theater");

            string date;


            while (true) {
                cout << "------------------------------\n";
                cout << "Enter Event Date (YYYY-MM-DD):\n";
                getline(cin, date);

                if (date.length() != 10) {
                    cout << "Enter a valid date (must be YYYY-MM-DD)\n";
                    continue;
                }


                bool valid = true;
                for (int i = 0; i < 10; i++) {
                    if (i == 4 || i == 7) {
                        if (date[i] != '-') {
                            valid = false;
                            break;
                        }
                    }
                    else {
                        if (date[i] < '0' || date[i] > '9') {
                            valid = false;
                            break;
                        }
                    }
                }


                if (!valid) {
                    cout << "Enter a valid date format\n";
                    continue;
                }


                int year = stoi(date.substr(0, 4));
                int month = stoi(date.substr(5, 2));
                int day = stoi(date.substr(8, 2));


                if (month < 1 || month > 12) {
                    cout << "Enter a valid month (01-12)\n";
                    continue;
                }


                int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };


                if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
                    daysInMonth[1] = 29;
                }


                if (day < 1 || day > daysInMonth[month - 1]) {
                    cout << "Enter a valid day for the given month\n";
                    continue;
                }

                cout << "------------------\n";
                cout << "Valid date entered: " << date << "\n";
                break;
            }


            string time;
            while (true) {
                cout << "-------------------------\n";
                cout << "Enter Event Time (HH:MM):\n";
                getline(cin, time);
                if (time.length() != 5 || time[2] != ':') {
                    cout << "Enter a valid time format (HH:MM)\n";
                    continue;
                }
                int hour = stoi(time.substr(0, 2));
                int minute = stoi(time.substr(3, 2));
                if (hour < 0 || hour > 23 || minute < 0 || minute > 59) {
                    cout << "Enter a valid time (00:00 - 23:59)\n";
                    continue;
                }
                cout << "------------------\n";
                cout << "Valid time entered: " << time << endl;
                break;
            }


			
            cout << "---------------------\n";
            cout << "Enter Event Location:\n ";
            string location;
            getline(cin, location);
            int total;
            while (true) {
                cout << "--------------------\n";
                cout << "Enter Total Tickets:\n ";
                cin >> total;
                if (total <= 0) {
                    cout << "Total tickets must be a positive number.\n";
                }
                else if (cin.fail()) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid input. Please enter a valid number.\n";
                }
                else {
                    break;
                }
            }
			string subcateg;
            cout << "------------------------------------------------------------\n";
            cout << "Enter Event Sub-Category (Rock, Pop, Football, BasketBall): \n ";
            cin.ignore();
            getline(cin, subcateg);
            
            if (categ == "Concert" && categ == "concert") {
                if (subcateg == "Rock" && subcateg == "rock") {
                    rockConcert * newEvent = new rockConcert(id, name, date, time, location, total, categ, subcateg);
                    addEvent(newEvent);
                } else if (subcateg == "Pop" && subcateg == "pop") {
                    popConcert * newEvent = new popConcert(id, name, date, time, location, total, categ, subcateg);
                    addEvent(newEvent);
                } else {
                    concert * newEvent = new concert(id, name, date, time, location, total, categ, subcateg);
                    addEvent(newEvent);
                }
            } else if (categ == "Sports" && categ == "sports") {
                if (subcateg == "Football" && subcateg == "football" && subcateg == "Football" && subcateg == "footBall") {
                    footballMatch * newEvent = new footballMatch(id, name, date, time, location, total, categ, subcateg);
                    addEvent(newEvent);
                } else if (subcateg == "Basketball" && subcateg == "basketball") {
                    basketballMatch * newEvent = new basketballMatch(id, name, date, time, location, total, categ, subcateg);
                    addEvent(newEvent);
                } else {
                    sportsEvent * newEvent = new sportsEvent(id, name, date, time, location, total, categ , subcateg);
                    addEvent(newEvent);
                }
            } else if (categ == "Theater" && categ == "theater") {
                workshop * newEvent = new workshop(id, name, date, time, location, total , categ , subcateg);
                addEvent(newEvent);
			}
            cout << "-------------------------\n";
            cout << "Event added successfully \n";
            cout << "-------------------------\n";
        }

    void displayAllEventDetails() {
        cout << "---------------\n";
        cout << "Concert Events:\n";
        for (int i = 0; i < 100; i++) {
            if (!concertEvents[i].empty()) {
                for (auto& e : concertEvents[i]) {
                    e->displayEventDetails();
                    cout << endl;
                }
            }
            else {
                cout << "No data \n";
            }
        }
        cout << "---------------\n";
        cout << "Sports Events:\n";
        for (int i = 0; i < 100; i++) {
            if (!sportsEvents[i].empty()) {
                for (auto& e : sportsEvents[i]) {
                    e->displayEventDetails();
                    cout << endl;
                }
            }
            else {
                cout << "No data \n";
            }
        }
        cout << "---------------\n";
        cout << "Theater Events:\n";
        for (int i = 0; i < 100; i++) {
            if (!theaterEvents[i].empty()) {
                for (auto& e : theaterEvents[i]) {
                    e->displayEventDetails();
                    cout << endl;
                }
            }
            else {
                cout << "No data \n";
            } 

        }
	}
    void displayEventByCategory() {
        string cat;
        cout << "-----------------------------------------------\n";
		cout << "Enter Event Category (Concert, Sports, Theater): ";
        getline(cin, cat);
        if (cat == "Concert" || cat == "concert") {
            cout << "---------------\n";
            cout << "Concert Events:\n";
            for (int i = 0; i < 100; i++) {
                if (!concertEvents[i].empty()) {
                    for (auto& e : concertEvents[i]) {
                        e->displayEventDetails();
                        cout << endl;
                    }
                }
                else {
                    cout << "No Event Found \n";

                }
            }
        } else if (cat == "Sports" || cat == "sports") {
            cout << "--------------\n";
            cout << "Sports Events:\n";
            for (int i = 0; i < 100; i++) {
                if (!sportsEvents[i].empty()) {
                    for (auto& e : sportsEvents[i]) {
                        e->displayEventDetails();
                        cout << endl;
                    }
                }
                else {
                    cout << "No Event Found \n";

                }
            }
        } else if (cat == "Theater" || cat == "theater") {
            cout << "---------------\n";
            cout << "Theater Events:\n";
            for (int i = 0; i < 100; i++) {
                if (!theaterEvents[i].empty()) {
                    for (auto& e : theaterEvents[i]) {
                        e->displayEventDetails();
                        cout << endl;
                    }
                }
                else {
                    cout << "No Event Found \n";

                }
            }
        } else {
            cout << "Invalid category." << endl;
        }
	}
    void displayEventBySubCategory() {
        string subcat;
        cout << "------------------------\n";
        cout << "Enter Event Sub-Category: ";
        getline(cin, subcat);
        cout << "------------------------\n";
        bool found = false;
        for (int i = 0; i < 100; i++) {
            for (auto& e : concertEvents[i]) {
                if (e->getEventSubCategory() == subcat) {
                    e->displayEventDetails();
                    cout << "---------------\n";
                    found = true;
                }
            }
            for (auto& e : sportsEvents[i]) {
                if (e->getEventSubCategory() == subcat) {
                    e->displayEventDetails();
                    cout << "---------------\n";
                    found = true;
                }
            }
            for (auto& e : theaterEvents[i]) {
                if (e->getEventSubCategory() == subcat) {
                    e->displayEventDetails();
                    cout << "---------------\n";
                    found = true;
                }
            }
        }
        if (!found) {
            cout << "No event found with Sub-Category: " << subcat << endl;
        }
    }
    void displayEventById() {
        int id;
        cout << "---------------\n";
        cout << "Enter Event ID: ";
        cin >> id;
        cout << "---------------\n";
        bool found = false;
        for (int i = 0; i < 100; i++) {
            for (auto& e : concertEvents[i]) {
                if (e->getEventId() == id) {
                    e->displayEventDetails();
                    cout << "---------------\n";
                    found = true;
                }
            }
            for (auto& e : sportsEvents[i]) {
                if (e->getEventId() == id) {
                    e->displayEventDetails();
                    cout << "---------------\n";
                    found = true;
                }
            }
            for (auto& e : theaterEvents[i]) {
                if (e->getEventId() == id) {
                    e->displayEventDetails();
                    cout << "---------------\n";
                    found = true;
                }
            }
        }
        if (!found) {
            cout << "No event found with ID: " << id << endl;
        }
	}
    void sellTickets() {
        int id, numTickets;
        while (true) {
            cout << "------------------------------\n";
            cout << "Enter Event ID to sell tickets: ";
            cin >> id;
            cout << "------------------------------\n";
            if (cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid input. Please enter a valid Event ID.\n";
                continue;
            }
            break;
		}
        while (true) {
            cout << "-------------------------------\n";
            cout << "Enter number of tickets to sell: ";
            cin >> numTickets;
            cout << "------------------------------\n";
            if (numTickets <= 0) {
                cout << "Number of tickets must be a positive number.\n";
                continue;
            }
            if (cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid input. Please enter a valid number.\n";
                continue;
            }
			break;
        }
        
        bool found = false;
        for (int i = 0; i < 100; i++) {
            for (auto& e : concertEvents[i]) {
                if (e->getEventId() == id) {
                    e->sellTickets(numTickets);
                    found = true;
                }
            }
            for (auto& e : sportsEvents[i]) {
                if (e->getEventId() == id) {
                    e->sellTickets(numTickets);
                    found = true;
                }
            }
            for (auto& e : theaterEvents[i]) {
                if (e->getEventId() == id) {
                    e->sellTickets(numTickets);
                    found = true;
                }
            }
        }
        if (!found) {
            cout << "No event found with ID: " << id << endl;
		}
    }
};

int main()
{
	eventRecord record;
    int choice;
    do {
        cout << "---------------------------------\n";
        cout << "Event Ticketing System Menu:\n";
        cout << "1. Add Event\n";
        cout << "2. Display All Events\n";
        cout << "3. Display Events by Category\n";
        cout << "4. Display Events by Sub-Category\n";
        cout << "5. Display Event by ID\n";
        cout << "6. Sell Tickets\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        if(cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input. Please enter a number between 1 and 7.\n";
            continue;
		}
        cout << "--------------------------------\n";
        cin.ignore(); 
        switch (choice) {
            case 1:
                record.setEventDetails();
                break;
            case 2:
                record.displayAllEventDetails();
                break;
            case 3:
                record.displayEventByCategory();
                break;
            case 4:
                record.displayEventBySubCategory();
                break;
            case 5:
                record.displayEventById();
                break;
            case 6:
                record.sellTickets();
                break;
            case 7:
                cout << "Exiting the system.\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 7 || cin.fail());
	return 0;
}

