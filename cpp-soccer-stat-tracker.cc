#include <iostream>
#include <vector>
#include <string>

using namespace std;

// 1. Struct to group related data together cleanly
struct PlayerStats {
    string name;
    int goals;
    int assists;
    int minutesPlayed;
};

// 2. Function to add a new player entry
void addPlayer(vector<PlayerStats>& roster) {
    PlayerStats newPlayer;
    
    cout << "\nEnter player name: ";
    cin.ignore(); 
    getline(cin, newPlayer.name);
    
    cout << "Enter goals scored: ";
    cin >> newPlayer.goals;
    
    cout << "Enter assists: ";
    cin >> newPlayer.assists;
    
    cout << "Enter minutes played: ";
    cin >> newPlayer.minutesPlayed;
    
    roster.push_back(newPlayer);
    cout << "Stats saved for " << newPlayer.name << "!\n";
}

// 3. Function to display all logged players
void viewRoster(const vector<PlayerStats>& roster) {
    if (roster.empty()) {
        cout << "\nNo player stats logged yet.\n";
        return;
    }

    cout << "\n--- Match Stats Summary ---\n";
    for (int i = 0; i < roster.size(); i++) {
        int totalContributions = roster[i].goals + roster[i].assists;
        cout << i + 1 << ". " << roster[i].name 
             << " | Goals: " << roster[i].goals 
             << " | Assists: " << roster[i].assists 
             << " | G+A: " << totalContributions 
             << " | Mins: " << roster[i].minutesPlayed << "\n";
    }
}

// 4. Function to find the player with the highest Goals + Assists
void findMVP(const vector<PlayerStats>& roster) {
    if (roster.empty()) {
        cout << "\nNo data available to calculate MVP.\n";
        return;
    }

    int mvpIndex = 0;
    int highestContributions = roster[0].goals + roster[0].assists;

    for (int i = 1; i < roster.size(); i++) {
        int currentContributions = roster[i].goals + roster[i].assists;
        if (currentContributions > highestContributions) {
            highestContributions = currentContributions;
            mvpIndex = i;
        }
    }

    cout << "\nCurrent MVP: " << roster[mvpIndex].name 
         << " with " << highestContributions << " total goal contributions!\n";
}

int main() {
    vector<PlayerStats> roster;
    int choice = 0;

    // 5. Main menu loop
    while (choice != 4) {
        cout << "\n=== Soccer Stat Tracker ===\n";
        cout << "1. Add Player Stats\n";
        cout << "2. View All Stats\n";
        cout << "3. Find Match MVP\n";
        cout << "4. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        if (choice == 1) {
            addPlayer(roster);
        } else if (choice == 2) {
            viewRoster(roster);
        } else if (choice == 3) {
            findMVP(roster);
        } else if (choice == 4) {
            cout << "Exiting tracker. Good luck on the pitch!\n";
        } else {
            cout << "Invalid option. Please enter 1-4.\n";
        }
    }

    return 0;
}
