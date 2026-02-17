import java.util.ArrayList;
import java.util.List;

public class workshopManager {
    private List<Vehicle> vehicles;

    public workshopManager() {
        vehicles = new ArrayList<>();
    }

    public void displayVehicles() {
        if (vehicles.isEmpty()) {
            System.out.println("No vehicles in the workshop.");
            return;
        }

        System.out.println("Total vehicles: " + vehicles.size());

        for (Vehicle vehicle : vehicles) {
            vehicle.display();
            System.out.println();
        }
    }

    public void addVehicle(Vehicle ve) throws serviceException {
        if (ve == null) {
            throw new serviceException("Cannot add null vehicle to workshop");
        }

        for (Vehicle v : vehicles) {
            if (v.getRegistrationNumber().equals(ve.getRegistrationNumber())) {
                throw new serviceException("Vehicle with reg. number : " +
                        ve.getRegistrationNumber() + " already exists ");
            }
        }

        vehicles.add(ve);
        System.out.println("Vehicle " + ve.getRegistrationNumber() +
                " added successfully.");
    }

    public int getVehicleCount() {
        return vehicles.size();
    }

    public Vehicle findVehicle(String a) {
        for (Vehicle vehicle : vehicles) {
            if (vehicle.getRegistrationNumber().equals(a)) {
                return vehicle;
            }
        }
        return null;
    }

    public double calculateTotalRevenue() {
        double totalRevenue = 0.0;
        int successfulServices = 0;
        int failedServices = 0;

        System.out.println("\n\n\n\n\n\n\nREVENUE CALCULATION");

        for (Vehicle vehicle : vehicles) {
            try {
                double cost = vehicle.getServiceCost();
                totalRevenue += cost;
                successfulServices++;
                System.out.println(vehicle.getRegistrationNumber() + " - BDT " + cost);
            } catch (serviceException e) {
                failedServices++;
                System.out.println(vehicle.getRegistrationNumber() +
                        " - ERROR: " + e.getMessage());
            }
        }

        System.out.println("Successful services: " + successfulServices);
        System.out.println("Failed services: " + failedServices);
        System.out.println("Total Revenue: BDT " + totalRevenue);

        return totalRevenue;
    }


     public void serviceAllVehicles() {
        System.out.println("SERVICING ALL VEHICLES");

        
        for (Vehicle vehicle : vehicles) {
            try {
                vehicle.serviceVehicle();
            } catch (serviceException e) {
                System.out.println("Failed to service vehicle " + 
                    vehicle.getRegistrationNumber() + ": " + e.getMessage());
                System.out.println();
            }
        }
    }

}
