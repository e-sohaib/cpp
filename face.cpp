#include <iostream>
#include <string>
#include <random>
#include <thread>
#include <chrono>

using namespace std;

const int FACE_LENGTH = 20;
const string space = " "; 


int dice() {
    static random_device rd;
    static mt19937 gen(rd());
    static uniform_int_distribution<> dist(0, 5);
    return dist(gen);
}
string repeater(int a , string s) {
    string empty = "";
    for(int i=0 ; i<a ; i++){
        empty += s;
        }
    return empty;
}

string hair() {
    int d = dice();
    if (d == 0) return repeater(FACE_LENGTH , "|");
    if (d == 1) return repeater(FACE_LENGTH ,"*");
    if (d == 2) return repeater(FACE_LENGTH ,"/");
    if (d == 3) return repeater(FACE_LENGTH ,"\\");
    if (d == 4) return repeater((FACE_LENGTH / 2) , "/\\");
    return repeater(FACE_LENGTH/2, "\\") + repeater(FACE_LENGTH / 2, "/");
}

string ears() {
    int d = dice();
    string ear_space;
    char c1, c2;
    switch (d) {
        case 0: c1 = c2 = '0'; break;
        case 1: c1 = c2 = 'X'; break;
        case 2: c1 = c2 = 'O'; break;
        case 3: c1 = c2 = 'Q'; break;
        case 4: c1 = 'd'; c2 = 'b'; break;
        default: c1 = c2 = '$';
    }

    return c1 + repeater(FACE_LENGTH -2 , space) +  c2;
}

string shaqiqe() {
    
    return "|" + repeater(FACE_LENGTH -2 , space)+ "|";
}

string eyes() {
    int d = dice();
    char e;
    switch (d) {
        case 0: e = '0'; break;
        case 1: e = '*'; break;
        case 2: e = 'O'; break;
        case 3: e = '-'; break;
        case 4: e = '$'; break;
        default: e = 'x';
    }

    int a = (FACE_LENGTH - 3) / 3;
    string s;
    for (int i = 0; i < a; i++) s += space;
    return "|" + s + e + s + " " + e + s + "|";
}

string nose() {
    int d = dice();
    string n;

    switch (d) {
        case 0: n = "d b"; break;
        case 1: n = space + "X" + space; break;
        case 2: n = "!"; break;
        case 3: n = " U "; break;
        case 4: n = "W"; break;
        default: n = " V ";
    }

    int a = (FACE_LENGTH - n.size()) / 2;
    string s;
    for (int i = 0; i < a; i++) s += space;

    return "|" + s + n + s.substr(0, s.size() - 1) + "|";
}

string face_it() {
    return hair() + "\n" +
           shaqiqe() + "\n" +
           ears() + "\n" +
           eyes() + "\n" +
           nose();
}

int main() {
    for (int i = 0; i < 15; i++) {
        system("clear");
        cout << face_it() << "\n\n";
        this_thread::sleep_for(chrono::milliseconds(1500));
        
    }
    return 0;
}

