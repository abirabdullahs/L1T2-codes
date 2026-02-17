public class Account {

    private int number;
    private String customer;
    private double balance;
    // you are not allowed to add any more class variables here

    // you are not allowed to write any other constructor
    public Account(int number, String customer, double balance) {
        this.number = number;
        this.customer = customer;
        this.balance = balance;
    }

    // add your code here
    public int getNumber() {
        return number;
    }

    public String getCustomer() {
        return customer;
    }

    public double getBalance() {
        return balance;
    }

    public void setNumber(int num) {
        number = num;
    }

    public void setCustomer(String str) {
        customer = str;
    }

    public void setBalance(double bal) {
        balance = bal;
    }

    public void print() {
        System.out.println(
                "Account Number: " + number +
                        ", Customer Name: " + customer +
                        ", Balance: " + balance);
    }

}