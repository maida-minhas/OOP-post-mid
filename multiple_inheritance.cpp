#include <iostream>
using namespace std;

class Academics{
    private:
    float mathMarks;
    float scienceMarks;

    public:
    Academics(){
        mathMarks=0.0;
        scienceMarks=0.0;
    }
    Academics(float m, float s){
        mathMarks=m;
        scienceMarks=s;
    }
    void setMathMarks(float m){
        mathMarks=m;
    }
    void setScienceMarks(float s){
        scienceMarks=s;
    }
    float getMathMarks() const{
        return mathMarks;
    }
    float getScienceMarks() const{
        return scienceMarks;
    }
};
class Sports{
    float sportScore;
    public:
    Sports(){
        sportScore=0.0;
    }
    Sports(float s){
            sportScore=s; 
    }
    void setSportsScore(float s){
            sportScore=s; 
    }
    float getSportsScore() const{
        return sportScore;
    }
};
class StudentResult: public Academics, public Sports{
    string studentName;
    public:
    StudentResult(): Academics(),Sports() {
        studentName="";
    }
    StudentResult(const std::string& n,float sps, float ms, float scs): Sports (sps) , Academics (ms,scs){
        studentName=n;
    }
    void setStudentName(const std::string& n){
        studentName=n;
    }
    string getStudentName() const{
        return studentName;
    }
    float calculateTotalScore() const {
        return getMathMarks()+getScienceMarks()+getSportsScore();
    }
    void showStudentResult() const{
        cout<<"The Student Named "<<studentName<<" has got "<<calculateTotalScore()<<" in their overall Score Evaluations!"<<endl;
    }
};
int main(){
    string name;
    float sports, maths, sciences;

    cout<<"Enter Student Name: "<<endl;
    getline(cin,name);
    cout<<"Enter marks Obtained in Maths: "<<endl;
    cin>>maths;
    cout<<"Enter marks Obtained in Science: "<<endl;
    cin>>sciences;
    do {
        cout << "Enter marks Obtained in Sport Exercises: ";
        cin >> sports;

        if (sports > 100 || sports < 0) {
            cout << "Invalid Sports Score! Please enter a value between 0 and 100." << endl;
        }
    } while (sports > 100 || sports < 0);

        StudentResult student(name, sports, maths, sciences);
        student.showStudentResult();
}