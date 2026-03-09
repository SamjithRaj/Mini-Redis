#include<bits/stdc++.h> 
class Database{
    private:
        unordered_map<string, string> db;

    public:
        void set(string key, string value);
        string get(string key);
        bool del(string key);
        bool exists(string key);
}