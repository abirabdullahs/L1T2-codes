#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>

using namespace std;

//**************** ****************************************************************** **********************/
//**************** 'Cricketer' class represents a general cricketer. Do not change!!! **********************/
//**************** ****************************************************************** **********************/
class Cricketer
{
protected:
    int matchPlayed;
    string name;
    int age;

public:
    Cricketer(string s = "Unknown", int a = 0, int m = 0)
        : name(s), age(a), matchPlayed(m) {}

    virtual void printInfo(ofstream &out)
    {
        out << "Name: " << name
            << ", Age: " << age
            << ", Matches Played: " << matchPlayed << endl;
    }

    virtual ~Cricketer() {}
};

//**************** ****************************************************************** **********************/
//**************** ****************************************************************** **********************/

class Batsman : virtual public Cricketer {
protected:
    int runScored;
    int ballsFaced;

public:
    Batsman(string n, int a, int m, int r, int b)
        : Cricketer(n, a, m), runScored(r), ballsFaced(b) {}

    double computeBattingAverage() {
        return (matchPlayed == 0) ? 0 : (double)runScored / matchPlayed;
    }

    double computeStrikeRate() {
        return (ballsFaced == 0) ? 0 : ((double)runScored / ballsFaced) * 100;
    }

    void printBatting(ofstream& out) {
        out << "---- Batting Stats ----" << endl;
        out << "Runs Scored: " << runScored
            << ", Balls Faced: " << ballsFaced << endl;
        out << fixed << setprecision(2);
        out << "Batting Average: " << computeBattingAverage()
            << ", Strike Rate: " << computeStrikeRate() << endl;
    }
};

class Bowler : virtual public Cricketer {
protected:
    int wicketsTaken;
    int runsConceded;
    double oversBowled;

public:
    Bowler(string n, int a, int m, int w, int r, double o)
        : Cricketer(n, a, m), wicketsTaken(w), runsConceded(r), oversBowled(o) {}

    double computeWicketAverage() {
        return (matchPlayed == 0) ? 0 : (double)wicketsTaken / matchPlayed;
    }

    double computeEconomy() {
        return (oversBowled == 0) ? 0 : runsConceded / oversBowled;
    }

    void printBowling(ofstream& out) {
        out << "---- Bowling Stats ----" << endl;
        out << "Wickets Taken: " << wicketsTaken
            << ", Runs Conceded: " << runsConceded
            << ", Overs Bowled: " << fixed << setprecision(2) << oversBowled << endl;
        out << "Wicket Average: " << computeWicketAverage()
            << ", Economy: " << computeEconomy() << endl;
    }
};

class Allrounder : public Batsman, public Bowler {
public:
    Allrounder(string n, int a, int m, int r, int b, int w, int rc, double o)
        : Cricketer(n, a, m),
          Batsman(n, a, m, r, b),
          Bowler(n, a, m, w, rc, o) {}

    void printInfo(ofstream& out) {
        out << "---- Allrounder Info ----" << endl;
        Cricketer::printInfo(out);
        printBatting(out);
        printBowling(out);
    }
};


class OnlyBatsman : public Batsman {
public:
    OnlyBatsman(string n, int a, int m, int r, int b)
        : Cricketer(n, a, m), Batsman(n, a, m, r, b) {}

    void printInfo(ofstream& out) {
        out << "---- Batsman Info ----" << endl;
        Cricketer::printInfo(out);
        printBatting(out);
    }
};

class OnlyBowler : public Bowler {
public:
    OnlyBowler(string n, int a, int m, int w, int rc, double o)
        : Cricketer(n, a, m), Bowler(n, a, m, w, rc, o) {}

    void printInfo(ofstream& out) {
        out << "---- Bowler Info ----" << endl;
        Cricketer::printInfo(out);
        printBowling(out);
    }
};

//**************** ****************************************************************** **********************/
//************************************* MAIN ***************************************/
//**************** ****************************************************************** **********************/

int main() {
    ifstream in("input1.txt");
    ofstream out("output.txt");

    if (!in) {
        cout << "Input file not found!" << endl;
        return 1;
    }

    Cricketer* players[100];
    int count = 0;

    string type, name;
    int age, matches;

    while (in >> type) {

        if (type == "Allrounder") {
            int runs, balls, wickets, runsConceded;
            double overs;

            in >> name >> age >> matches
               >> runs >> balls >> wickets >> runsConceded >> overs;

            players[count++] = new Allrounder(
                name, age, matches,
                runs, balls,
                wickets, runsConceded, overs
            );
        }

        else if (type == "Batsman") {
            int runs, balls;

            in >> name >> age >> matches >> runs >> balls;

            players[count++] = new OnlyBatsman(
                name, age, matches,
                runs, balls
            );
        }

        else if (type == "Bowler") {
            int wickets, runsConceded;
            double overs;

            in >> name >> age >> matches
               >> wickets >> runsConceded >> overs;

            players[count++] = new OnlyBowler(
                name, age, matches,
                wickets, runsConceded, overs
            );
        }
    }


    for (int i = 0; i < count; i++) {
        out << endl << "=== Player " << i + 1 << " ===" << endl;
        players[i]->printInfo(out);
    }

    for (int i = 0; i < count; i++)
        delete players[i];

    in.close();
    out.close();
    return 0;
}
