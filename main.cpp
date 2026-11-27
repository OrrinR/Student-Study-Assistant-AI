#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

class ProgressTracker
{
private:
    int topicsStudied = 0;
    int quizzesTaken = 0;

public:
    void addTopic()
    {
        topicsStudied++;
    }

    void addQuiz()
    {
        quizzesTaken++;
    }

    void displayProgress()
    {
        cout << "\n===== PROGRESS REPORT =====\n";
        cout << "Topics Studied: " << topicsStudied << endl;
        cout << "Quizzes Taken: " << quizzesTaken << endl;
    }
};

class GradeCalculator
{
public:
    void calculateGrade()
    {
        double assignment, midterm, finalExam;

        cout << "\nAssignment Grade: ";
        cin >> assignment;

        cout << "Midterm Grade: ";
        cin >> midterm;

        cout << "Final Exam Grade: ";
        cin >> finalExam;

        double average = (assignment + midterm + finalExam) / 3.0;

        cout << "\nAverage Grade: " << average << endl;

        if (average >= 90)
            cout << "Letter Grade: A\n";
        else if (average >= 80)
            cout << "Letter Grade: B\n";
        else if (average >= 70)
            cout << "Letter Grade: C\n";
        else if (average >= 60)
            cout << "Letter Grade: D\n";
        else
            cout << "Letter Grade: F\n";
    }
};

class NotesManager
{
public:
    void saveNote()
    {
        ofstream file("notes.txt", ios::app);

        cin.ignore();

        string note;

        cout << "\nEnter your note:\n";
        getline(cin, note);

        file << note << endl;

        file.close();

        cout << "Note saved successfully.\n";
    }

    void viewNotes()
    {
        ifstream file("notes.txt");

        string line;

        cout << "\n===== SAVED NOTES =====\n";

        while (getline(file, line))
        {
            cout << line << endl;
        }

        file.close();
    }
};

class StudyAssistant
{
public:
    void searchTopic()
    {
        cin.ignore();

        string topic;

        cout << "\nEnter Study Topic: ";
        getline(cin, topic);

        cout << "\n===== STUDY SUMMARY =====\n";

        if (topic == "OOP" || topic == "oop")
        {
            cout << "Object-Oriented Programming is based on objects and classes.\n";
            cout << "Key Concepts:\n";
            cout << "- Encapsulation\n";
            cout << "- Inheritance\n";
            cout << "- Polymorphism\n";
            cout << "- Abstraction\n";
        }
        else if (topic == "Data Structures")
        {
            cout << "Data Structures organize data efficiently.\n";
            cout << "Examples:\n";
            cout << "- Arrays\n";
            cout << "- Linked Lists\n";
            cout << "- Stacks\n";
            cout << "- Queues\n";
            cout << "- Trees\n";
        }
        else
        {
            cout << "Summary unavailable.\n";
            cout << "Research this topic further.\n";
        }
    }
};

class FlashcardGenerator
{
public:
    void showFlashcards()
    {
        cout << "\n===== FLASHCARD =====\n";

        cout << "Question:\n";
        cout << "What is Encapsulation?\n";

        cin.ignore();

        cout << "\nPress ENTER to reveal answer...";
        cin.get();

        cout << "\nAnswer:\n";
        cout << "Encapsulation hides data and controls access using methods.\n";
    }
};

class QuizGenerator
{
public:
    int runQuiz()
    {
        int score = 0;
        char answer;

        cout << "\n===== QUIZ =====\n";

        cout << "\nWhich OOP principle hides data?\n";
        cout << "A. Inheritance\n";
        cout << "B. Encapsulation\n";
        cout << "C. Polymorphism\n";
        cout << "D. Abstraction\n";

        cout << "\nAnswer: ";
        cin >> answer;

        if (toupper(answer) == 'B')
        {
            score++;
        }

        cout << "\nScore: " << score << "/1\n";

        return score;
    }
};

int main()
{
    StudyAssistant assistant;
    FlashcardGenerator flashcards;
    QuizGenerator quiz;
    GradeCalculator calculator;
    NotesManager notes;
    ProgressTracker progress;

    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "      STUDENT STUDY ASSISTANT\n";
        cout << "====================================\n";

        cout << "1. Study Topic Search\n";
        cout << "2. Flashcards\n";
        cout << "3. Take Quiz\n";
        cout << "4. Grade Calculator\n";
        cout << "5. Save Notes\n";
        cout << "6. View Notes\n";
        cout << "7. View Progress\n";
        cout << "8. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            assistant.searchTopic();
            progress.addTopic();
            break;

        case 2:
            flashcards.showFlashcards();
            break;

        case 3:
            quiz.runQuiz();
            progress.addQuiz();
            break;

        case 4:
            calculator.calculateGrade();
            break;

        case 5:
            notes.saveNote();
            break;

        case 6:
            notes.viewNotes();
            break;

        case 7:
            progress.displayProgress();
            break;

        case 8:
            cout << "\nGoodbye!\n";
            break;

        default:
            cout << "\nInvalid option.\n";
        }

    } while (choice != 8);

    return 0;
}
