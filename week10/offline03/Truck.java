public class Truck extends Vehicle {
    protected double loadCapacity;

     public Truck(String a, String b, double c, 
                 double d) throws serviceException {
        super(a, b, c);
        this.loadCapacity = d;
    }


    public double getLoadCapacity() {
        return loadCapacity;
    }



    @Override
    public double calculationOfServiceCost() throws serviceException{
        double service_Cost = getBaseServiceCost() + (loadCapacity * 1000);
        
        if (service_Cost > MAX_SERVICE_COST) {
            throw new serviceException("Service cost (BDT " + service_Cost + 
                ") exceeds maximum limit of BDT " + MAX_SERVICE_COST);
        }
        
        return service_Cost;
    }


    @Override
    public void display() {
        super.display();
        System.out.println("Load Capacity: " + loadCapacity + " (tons)");
    }
}
