public class Car extends Vehicle {
    protected int numberOfDoors;

    public Car(String a, String b, double c,
            int d) throws serviceException {
        super(a, b, c);
        this.numberOfDoors = d;
    }


    public int getNumberOfDoors() {
        return numberOfDoors;
    }

    @Override
    public double calculationOfServiceCost() throws serviceException{
        double service_Cost = getBaseServiceCost() + (numberOfDoors * 500);
        
        if (service_Cost > MAX_SERVICE_COST) {
            throw new serviceException("Service cost (BDT " + service_Cost + 
                ") exceeds maximum limit of BDT " + MAX_SERVICE_COST);
        }
        
        return service_Cost;
    }


    @Override
    public void display() {
        super.display();
        System.out.println("Number of Doors: " + numberOfDoors);
       
    }




}
