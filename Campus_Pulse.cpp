#include <iostream>
#include <string>
using namespace std;
// One event = one struct. All events are kept in an array.
struct Event {
    int id;              // 1001, 1002, ...
    string title;        // name of event
    string society;      // society organizing the event 
    string category;     // type e.g trips,concerts
    int date;            // YYYYMMDD, e.g. 20261205 = 5 Dec 2026
    int startTime;       // HHMM, e.g. 1900 = 7:00 PM
    int endTime;         
    string venue;
    string status;       // "Active" or "Cancelled"
    string description;  // details about the event
};

const int MAX_EVENTS = 100;   
Event events[MAX_EVENTS];     // all events
int eventCount = 0;           // how many events are stored right now



void showWelcomeMessage();
void runStudent();
void runOrganizer();
void runAdmin();

void addSampleEvent(int id, string title, string society, string category,
int date, int startTime, int endTime, string venue, string description);
void loadSampleEvents();
void showAllEvents();




int main()
{
    int choice;
    loadSampleEvents();
    showWelcomeMessage();

    do {
        cout << "How are you?" << endl;
        cout << "1. Student\n2. Organizer\n3. Admin\n0. Exit\n" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
               runStudent();  
               break;
            case 2: 
               runOrganizer(); 
               break;
            case 3: 
               runAdmin();     
               break;
            case 0: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}
 
void showWelcomeMessage(){
    cout <<"======================================"<< endl;
    cout <<"        Welcome to CampusPulse        "<< endl;
    cout <<"======================================"<< endl;
}
void runStudent()   { showAllEvents(); }
void runOrganizer() { cout << "Organizer menu: coming soon.\n"; }
void runAdmin()     { cout << "Admin menu: coming soon.\n"; }
void addSampleEvent(int id, string title, string society, string category,
int date, int startTime, int endTime, string venue, string description) {
    if (eventCount >= MAX_EVENTS) return;      // array is full
    events[eventCount].id = id;
    events[eventCount].title = title;
    events[eventCount].society = society;
    events[eventCount].category = category;
    events[eventCount].date = date;
    events[eventCount].startTime = startTime;
    events[eventCount].endTime = endTime;
    events[eventCount].venue = venue;
    events[eventCount].description = description;
    events[eventCount].status = "Active";
    eventCount++;
}
void loadSampleEvents() {
    addSampleEvent(1001, "Stargazing Night", "Astronomy Society", "Astronomy Nights",
    20261205, 1900, 2200, "SCME ground", "Telescope viewing of the Moon and planets.");
    addSampleEvent(1002, "Music Night", "Music Society", "Concerts",
    20261205, 2030, 2330, "NBS ground", "Live performances by student bands.");
    addSampleEvent(1003, "Git Workshop", "Tech Society", "Workshops/Seminars",
    20261203, 1400, 1600, "Computing lab 1", "Version control basics. Bring your laptop.");
    addSampleEvent(1004, "Murree Trip", "Adventure Club", "Trips",
    20261212, 700, 2100, "Main Gate 2", "Full-day trip with lunch included.");
    addSampleEvent(1005, "Cricket Tournament", "Sports Society", "Sports",
    20261205, 1600, 1900, "Cricket ground", "cricket society , teams of 11.");
    
    // event 1001 and 1002 are clashing to check the clash detector
}
void showAllEvents() {
    cout << "\n----- ALL EVENTS -----" << endl;
    for (int i = 0; i < eventCount; i++) {
        cout << events[i].id << " | " << events[i].title
             << " | Date: " << events[i].date
             << " | Time: " << events[i].startTime << "-" << events[i].endTime
             << " | " << events[i].venue;
        if (events[i].status == "Cancelled") cout << " (CANCELLED)";
        cout << endl;
    }
    cout << "Total events: " << eventCount << endl;
}
