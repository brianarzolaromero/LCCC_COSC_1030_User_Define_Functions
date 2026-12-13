#include <iostream>
#include <vector>
#include <string>
#include <cctype>
using namespace std;

int GetWordFrequency(vector<string> wordsList, string currWord) {
   for (char& letter : currWord) {
      letter = tolower(static_cast<unsigned char>(letter));
   }

   int frequency = 0;
   for (string word : wordsList) {
      for (char& letter : word) {
         letter = tolower(static_cast<unsigned char>(letter));
      }
      if (word == currWord) {
         ++frequency;
      }
   }
   return frequency;
}

int main() {
   int numWords;
   cin >> numWords;

   vector<string> wordsList(numWords);
   for (string& word : wordsList) {
      cin >> word;
   }

   for (const string& word : wordsList) {
      cout << word << " " << GetWordFrequency(wordsList, word) << endl;
   }

   return 0;
}
