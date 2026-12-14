// Jeydann Diaz
// CIS-165-B030
// Lab 3 - Program 2: Video Game Level Times

#include <iostream>

using namespace std;

int main()
{
    const int MINUTES_PER_HOUR = 60;
    const int LEVEL_ONE_MINUTES = 78;
    const int LEVEL_TWO_MINUTES = 144;

    int level_one_hours = 0;
    int level_one_remaining_minutes = 0;

    int level_two_hours = 0;
    int level_two_remaining_minutes = 0;

    int difference_total_minutes = 0;
    int difference_hours = 0;
    int difference_remaining_minutes = 0;

    // Convert Level 1 total minutes into hours and remaining minutes
    level_one_hours = LEVEL_ONE_MINUTES / MINUTES_PER_HOUR;
    level_one_remaining_minutes = LEVEL_ONE_MINUTES % MINUTES_PER_HOUR;

    // Convert Level 2 total minutes into hours and remaining minutes
    level_two_hours = LEVEL_TWO_MINUTES / MINUTES_PER_HOUR;
    level_two_remaining_minutes = LEVEL_TWO_MINUTES % MINUTES_PER_HOUR;

    // Calculate time difference and convert into hours and remaining minutes
    difference_total_minutes = LEVEL_TWO_MINUTES - LEVEL_ONE_MINUTES;
    difference_hours = difference_total_minutes / MINUTES_PER_HOUR;
    difference_remaining_minutes = difference_total_minutes % MINUTES_PER_HOUR;

    cout << "Level 1 completion time: " << level_one_hours << " hour(s) and "
         << level_one_remaining_minutes << " minute(s)." << endl;

    cout << "Level 2 completion time: " << level_two_hours << " hour(s) and "
         << level_two_remaining_minutes << " minute(s)." << endl;

    cout << "Level 2 took " << difference_hours << " hour(s) and "
         << difference_remaining_minutes << " minute(s) longer than Level 1." << endl;

    return 0;
}