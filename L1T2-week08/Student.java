
public class Student {

    String name;
    int wrongAnswer;
    Quiz quizzes[];
    double totalPen;
    double quizCount;

    public Student(String s, int a, int num, double count, double c) {
        this.name = s;
        this.wrongAnswer = a;
        totalPen = totalPenalty(count);
        quizCount = c;
    }

    public double Penalty(int id) {
        for(int i = 0; i<quizCount; i++){
        if(id == quizzes[i].quizID) double pen = wrongAnswer * quizzes[i].penalty;
        }
        return pen;

    }

    public double totalPenalty(double num){
        double total = num * Penalty();

        return total;
    }

    public void setName(String n) {name = n;}
    public void wrongAnswer(int n) {wrongAnswer = n;}

    public void display() {
        System.out.println("Name :" + name + "penalty: " + Penalty() + "Total Penalty" + totalPen);
    }

}
