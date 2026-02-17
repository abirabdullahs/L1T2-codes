public abstract class Vehicle implements serviceable{
    protected String RegistrationNumber;
    protected String OwnerName;
    protected double BaseServiceCost;


    protected static final double MAX_SERVICE_COST = 100000;

    public Vehicle(String a, String b, double c) throws serviceException{
        if(a == null || a.trim().isEmpty() ) throw new serviceException("Registration Number is invalid. Give a Valid reg. Number");
        if(c<0) throw new serviceException("cost can't be negative");

        this.RegistrationNumber = a;
        this.OwnerName = b;
        this.BaseServiceCost = c;
    }


    public void display(){
        System.out.println("Reg No: " + RegistrationNumber);
        System.out.println("Owner Name: " + OwnerName);
        System.out.println("Base Service Cost: " + BaseServiceCost);
    }


    public String getRegistrationNumber() {
        return RegistrationNumber;
    }
    public double getBaseServiceCost() {
        return BaseServiceCost;
    }
    public String getOwnerName() {
        return OwnerName;
    }
    


    public abstract double calculationOfServiceCost() throws serviceException;


    @Override
    public void serviceVehicle() throws serviceException {
        System.out.println("Servicing vehicle: " + RegistrationNumber);
        double cost = getServiceCost();
        System.out.println("Service completed. Total cost: BDT " + cost);
    }
    
    
    @Override
    public double getServiceCost() throws serviceException {
        return calculationOfServiceCost();
    }


   
}






