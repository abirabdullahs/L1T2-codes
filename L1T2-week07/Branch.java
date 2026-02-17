public class Branch {

    private int id;
    private String name;
    private Account[] accounts;
    private int accountCount;

    static Branch[] Branches = new Branch[20];
    static int branchCount = 0;
    // add your code here
    // there can be at most 20 branches

    // you are not allowed to write any other constructor
    public Branch(int id, String name) {
        this.id = id;
        this.name = name;
        this.accounts = new Account[10];
        // add your code here
        Branches[branchCount++] = this;
        // Branch.Branches[] = t
    }

    public void addAccount(Account a) {
        accounts[accountCount++] = a;
    }

    // add your code here

    public double getBranchBalance() {
        double sum = 0;

        for (int i = 0; i < accountCount; i++) {
            sum = sum + accounts[i].getBalance();
        }

        return sum;
    }

    public Account getMinBalanceAccount() {
        double minimum = accounts[0].getBalance();
        int idx = 0;
        for (int i = 0; i < accountCount; i++) {
            if (minimum > accounts[i].getBalance()) {
                minimum = accounts[i].getBalance();
                idx = i;
            }
        }

        return accounts[idx];
    }

    public static void transferBalance(Account sender, Account reciver, double balance) {
        if (sender.getBalance() >= balance) {
            sender.setBalance(sender.getBalance() - balance);
            reciver.setBalance(reciver.getBalance() + balance);
        }

    }

    public static void printAllBranchesInfo() {
        for (int i = 0; i < branchCount; i++) {
            System.out.println(
                    "Branch Id: " + Branches[i].id +
                            ", Branch Name: " + Branches[i].name);

            for (int j = 0; j < Branches[i].accountCount; j++) {
                Branches[i].accounts[j].print();
            }
        }
    }

}
