/// David Kouassi Sept 1, 2025, Lab Activity: Vectors_Challenge_2
#include <iostream>
#include <vector>
#include <string>
#include <numeric>   // for accumulate
#include <algorithm> // for min_element, max_element
#include <limits>    // for numeric_limits

using namespace std;

// Function prototypes
void addGrade(vector<double> &grades);
void displayGrades(const vector<double> &grades);
void calculateAverage(const vector<double> &grades);
void findHighLow(const vector<double> &grades);
void countAboveThreshold(const vector<double> &grades);

int main()
{
    vector<double> grades;
    int choice;

    do
    {
        // Display menu
        cout << "\nGrade Management Menu:\n";
        cout << "1. Add a Grade\n";
        cout << "2. Display All Grades\n";
        cout << "3. Calculate Average Grade\n";
        cout << "4. Find Highest and Lowest Grade\n";
        cout << "5. Count Grades Above Threshold\n";
        cout << "6. Quit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        // Input validation
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Please enter a number between 1 and 6.\n";
            continue;
        }

        switch (choice)
        {
        case 1:
            addGrade(grades);
            break;
        case 2:
            displayGrades(grades);
            break;
        case 3:
            calculateAverage(grades);
            break;
        case 4:
            findHighLow(grades);
            break;
        case 5:
            countAboveThreshold(grades);
            break;
        case 6:
            cout << "Exiting program. Goodbye!\n";
            break;
        default:
            cout << "Invalid choice! Please select between 1 and 6.\n";
        }

    } while (choice != 6);

    return 0;
}

// Function implementations
void addGrade(vector<double> &grades)
{
    double grade;
    cout << "Enter a grade: ";
    cin >> grade;

    if (cin.fail())
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid grade input!\n";
        return;
    }

    grades.push_back(grade);
    cout << "Grade added successfully.\n";
}

void displayGrades(const vector<double> &grades)
{
    if (grades.empty())
    {
        cout << "No grades entered yet.\n";
        return;
    }

    cout << "Grades:\n";
    for (size_t i = 0; i < grades.size(); ++i)
    {
        cout << i + 1 << ". " << grades[i] << endl;
    }
}

void calculateAverage(const vector<double> &grades)
{
    if (grades.empty())
    {
        cout << "No grades to calculate average.\n";
        return;
    }

    double sum = accumulate(grades.begin(), grades.end(), 0.0);
    double average = sum / grades.size();
    cout << "Average grade: " << average << endl;
}

void findHighLow(const vector<double> &grades)
{
    if (grades.empty())
    {
        cout << "No grades to find highest and lowest.\n";
        return;
    }

    double highest = *max_element(grades.begin(), grades.end());
    double lowest = *min_element(grades.begin(), grades.end());
    cout << "Highest grade: " << highest << endl;
    cout << "Lowest grade: " << lowest << endl;
}

void countAboveThreshold(const vector<double> &grades)
{
    if (grades.empty())
    {
        cout << "No grades entered yet.\n";
        return;
    }

    double threshold;
    cout << "Enter threshold: ";
    cin >> threshold;

    if (cin.fail())
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid threshold input!\n";
        return;
    }

    int count = 0;
    for (double g : grades)
    {
        if (g > threshold)
            count++;
    }

    cout << "Number of grades above " << threshold << ": " << count << endl;
}
