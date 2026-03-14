
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string record = "rakesh join brightchamps in 2020 and achieved the certificate for advanced course for junior course";
    string wordfind, replaceword;
    int position, number, confirm;
    cout << record << endl;

    cout << "Please enter the word you want to find in Record: ";
    cin >> wordfind;
    position = record.find(wordfind);

    if (position != -1) {
        cout << "Yes, " << wordfind << " Found at index: " << position << endl;
        cout << "Do you wish to replace the word?(1 For Yes) (2 For No): ";
        cin >> confirm;
        if (confirm == 1) {
            cout << "Enter the replace word: ";
            cin >> replaceword;
            cout << "how many character you want to replace must >= to " << wordfind.length() << ": ";
            cin >> number;
            record.replace(position, number, replaceword);
            cout << "--Word Replaced Successfully--" << endl;
            cout << "New Record: " << record << endl;
        }
        else if (confirm == 2) {
            cout << "The Old Record: " << record;
        }
        else {
            cout << "Input 1 or 2 only.";
        }

    }
    else {
        cout << " No " << wordfind << " not found" << endl;
    }
}
