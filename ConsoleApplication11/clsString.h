#pragma once
#include <iostream>
#include <vector>
using namespace std;
class clsString
{
	string _Value;
 
 
public:
    clsString() {
        _Value = "";
       
       
    };
	clsString(string Value) {
		_Value = Value;
       
	}
   
   
	void setValue(string s) {
		_Value = s;
     }
	string getValue() {
		return _Value;
	}
   
    static string  UpperString(string S1)
    {
        for (short i = 0; i < S1.length(); i++)
        {
            S1[i] = toupper(S1[i]);
        }
        return S1;
    }
    static short CountCapitalLetter(string s) {
        short coun = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= 'A' && s[i] <= 'Z') {
                coun++;
            }

        }
        return coun;
    }
    short CountCapitalLetters() {
        return CountCapitalLetter(_Value);
    }
    static short CountLowerLetter(string s) {
        short coun = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= 'a' && s[i] <= 'z') {
                coun++;
            }

        }
        return coun;
    }
    short CountLowerLetters() {
        return CountLowerLetter(_Value);
    }
    static char InvertCharacter(char c) {
        if (c >= 'a' && c <= 'z') {
            c = c - 32;
        }
        else if (c >= 'A' && c <= 'Z') {
            c = c + 32;
        }
        return c;
    }
   
    static  string LowerFirstLetter(string s) {
        bool isFirst = true;
        for (int i = 0; i < s.size(); i++) {

            if (s[i] != ' ' && isFirst) {
                s[i] = tolower(s[i]);

            }
            isFirst = (s[i] == ' ' ? true : false);
        }
        return s;
    }
    string  LowerFirstLetters() {
        return LowerFirstLetter(_Value);
    }
    static string InvertAllCharacters(string s) {
        for (int i = 0; i < s.size(); i++) {


            s[i] = InvertCharacter(s[i]);

        }
            return s;

}
    string InvertAllCharacterss() {
        return InvertAllCharacters(_Value);
    }
    static string UpperFirstLetter(string s) {
        bool isFirst = true;
        for (int i = 0; i < s.size(); i++) {

            if (s[i] != ' ' && isFirst) {
                s[i] = toupper(s[i]);
               
            }
            isFirst = (s[i] == ' ' ? true : false);
        }
        return s;
    }
    string  UpperFirstLetters() {
        return UpperFirstLetter(_Value);
    }
    static  void FirstLetter(string s) {
        bool isFirst = true;
        for (int i = 0; i < s.size(); i++) {

            if (s[i] != ' ' && isFirst) {
                cout << s[i] << "\n";
            }
            isFirst = (s[i] == ' ' ? true : false);
        }
    }
    void FirstLetters() {
         FirstLetter(_Value);
    }
    static short Countletter(string s,char c) {
        short coun = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == c)
                coun++;
        }
        return coun;
    }
    short Countletters(char c) {
        return Countletter(_Value, c);
    }
    static bool IsVowel(char c) {
        c = tolower(c);
        return  (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
       
        
    }

   
    static short CountIsVowel(string s) {
        short coun=0;
        for (int i = 0; i< s.size(); i++) {
            
            if (IsVowel(s[i]) ) {
                coun++;
            }
        }
        return coun;
    }

  
    

    static void PrintVowel(string s) {
        short coun = 0;
        for (int i = 0; i < s.size(); i++) {
            s[i] = tolower(s[i]);
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u') {
                cout << s[i] << " ";
            }
        }
        
    }

   
    static short CountLetterSensitiveCase(string s, char c, bool Mcase = true) {
        short coun = 0;


        for (int i = 0; i < s.size(); i++) {
            if (Mcase) {
                if (s[i] == c) {
                    coun++;
                }
            }
            else {
                if (toupper(s[i]) == toupper(c))
                    coun++;
            }
        }
        return coun;

    }
    short CountLetterSensitiveCases(char c, bool Mcase = true) {
        return CountLetterSensitiveCase(_Value, c, Mcase);
    }
    static void PrintEachWord(string s) {
        string space = " ";
        short  pos = 0;
        string word;
        short coun = 0;
        while ((pos = s.find(space)) != string::npos) {
            word = s.substr(0, pos);
            if (!word.empty()) {
                cout << word << "\n";
            }
            s.erase(0, pos + space.length());
        }
        if (!s.empty()) {
            cout << s << "\n";
        }
       
    }
    void PrintEachWords() {
        PrintEachWord(_Value);
    }
    static short CountWords(string s) {
        string space = " ";
        short  pos = 0;
        string word;
        short coun = 0;
        while ((pos = s.find(space)) != string::npos) {
            word = s.substr(0, pos);
            if (!word.empty()) {
                coun++;
            }
            s.erase(0, pos + space.length());
        }
        if (!s.empty()) {
            coun++;
        }
        return coun;
    }
    short CountWord() {
        return CountWords(_Value);
    }
   
    static string TrimLeftt(string s) {


        while (!s.empty() && s[0] == ' ') {

            s.erase(0, 1);

        }

        return s;
    }
   static  string TrimRightt(string s) {


        while (!s.empty() && s[s.size() - 1] == ' ') {

            s.erase(s.size() - 1, 1);

        }

        return s;
    }
    static string TrimS(string S1)
    {
        return (TrimLeftt(TrimRightt(S1)));
    }
    string TrimRight() {
        return TrimRightt(_Value);
    }
    string TrimLeft() {
        return TrimLeftt(_Value);
    }
    string Trim() {
        return TrimS(_Value);
    }
    static vector<string> SplitString(string s,string dl) {
        
        vector<string> vString;
       
        short  pos = 0;
        string word;
        short coun = 0;
        while ((pos = s.find(dl)) != string::npos) {
            word = s.substr(0, pos);
            if (!word.empty()) {
                vString.push_back(word);
            }
            s.erase(0, pos + dl.length());
        }
        if (!s.empty()) {
            vString.push_back(s);
        }
        return vString;
    }
    vector<string> SplitStrings() {
        return SplitString(_Value,"##");
    }
    static string JoinStrings(vector<string> v) {
        string delim = " ";
        string s1 = " ";
        for (int i = 0; i < v.size(); i++) {
            s1 += v[i] + delim;


        }
        if (!s1.empty())
            s1.erase(s1.size() - 1, 1);
        return s1;
    }
  
    static string ReverseWordStrings(string s) {
        vector<string> v;
        v = SplitString(s,"##");
        string s1 = "";
        vector<string>::iterator iter = v.end();
        while (iter != v.begin())
        {
            --iter;
            s1 += *iter + " ";
        }
        if (!s1.empty())
            s1.erase(s1.size() - 1, 1);
        return s1;
    }

        string ReverseWordString() {
            return ReverseWordStrings(_Value);
        }
       static  string  ReplaceWordInStrings(string s,string OldWord, string  NewWord) {
            vector<string> v;
            string s1 = "";
            v = SplitString(s,"##");
            for (int i = 0; i < v.size(); i++) {
                if (v[i] == OldWord) {
                    v[i] = NewWord;
                }
                s1 += v[i] + " ";
            }
            s1.erase(s1.size() - 1, 1);
            return s1;
        }
       string ReplaceWordInString(string OldWord, string  NewWord) {
           return ReplaceWordInStrings(_Value,OldWord,  NewWord);
       }
    static   string ToLowerString(string s) {
           for (int i = 0; i < s.size(); i++) {
               s[i] = tolower(s[i]);
           }
           return s;
       }
     static  string  ReplaceWordInStringUsingSplit(string s,
           string OldWord, string  NewWord, bool Mcase = true) {
           vector<string> v;
           string s1 = "";
           v = SplitString(s,"##");
           for (int i = 0; i < v.size(); i++) {
               if (Mcase) {
                   if (v[i] == OldWord) {
                       v[i] = NewWord;
                   }
                   s1 += v[i] + " ";
               }
               else {
                   if (ToLowerString(v[i]) == ToLowerString(OldWord)) {
                       v[i] = NewWord;
                   }
                   s1 += v[i] + " ";
               }
           }

           s1.erase(s1.size() - 1, 1);
           return s1;
       }
      string ReplaceWordInStringUsingSplits(
          string OldWord, string  NewWord) 
              {
          return ReplaceWordInStringUsingSplit(_Value, OldWord, NewWord);
       }
      string  RemovePunctuationsFromStrings(string s) {

          for (int i = 0; i < s.size(); i++) {
              if (ispunct(s[i])) {
                  s.erase(i, 1);
                  i--;
              }
          }


          return s;
      }
      string RemovePunctuationsFromString() {
          return RemovePunctuationsFromStrings(_Value);
      }
};

