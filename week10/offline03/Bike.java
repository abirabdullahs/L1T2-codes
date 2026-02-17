public class Bike extends Vehicle {
    protected double engineCapacity;

    public Bike(String a, String b, double c, double d) throws serviceException {
        super(a, b, c);
        this.engineCapacity = d;
    }

    @Override
    public double calculationOfServiceCost() throws serviceException {
        double Service_Cost = getBaseServiceCost() + (engineCapacity * 2);

        if (Service_Cost > MAX_SERVICE_COST) {
            throw new serviceException("Service cost (BDT " + Service_Cost +
                    ") exceeds maximum limit of BDT " + MAX_SERVICE_COST);
        }

        return Service_Cost;
    }

    public double getEngineCapacity() {
        return engineCapacity;
    }

    @Override
    public void display() {
        super.display();
        System.out.println("engine capacity:" + engineCapacity);
    }
}
