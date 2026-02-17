public class VehicleManagementSystem {
     public static void main(String[] args) {
        
   
        System.out.println("VEHICLE MANAGEMENT SYSTEM");
        System.out.println("Car Workshop - BUET");
       
        workshopManager workshop = new workshopManager();
        
    
        addVehiclesToWorkshop(workshop);
        

        workshop.displayVehicles();
        
   
        demonstratePolymorphism(workshop);
        
      
        workshop.serviceAllVehicles();
        
     
        workshop.calculateTotalRevenue();
        
        demonstrateExceptionHandling();
        
   
        System.out.println("SYSTEM DEMONSTRATION COMPLETED");
 
    }


    private static void addVehiclesToWorkshop(workshopManager workshop) {
 
        System.out.println("ADDING VEHICLES TO WORKSHOP");
        
 
        try {
     
            Vehicle car1 = new Car("DHK-1234", "Ahmed Rahman", 5000, 4);
            workshop.addVehicle(car1);
            
       
            Vehicle car2 = new Car("DHK-5678", "Fatima Khan", 6000, 2);
            workshop.addVehicle(car2);
            
           
            Vehicle bike1 = new Bike("DHK-BIKE-101", "Rahim Uddin", 3000, 150);
            workshop.addVehicle(bike1);
            
       
            Vehicle bike2 = new Bike("DHK-BIKE-202", "Karim Mia", 2500, 200);
            workshop.addVehicle(bike2);
            
          
            Vehicle truck1 = new Truck("DHK-TRUCK-001", "Transport Ltd", 8000, 10);
            workshop.addVehicle(truck1);
            
          
            Vehicle truck2 = new Truck("DHK-TRUCK-002", "Cargo Express", 7500, 15);
            workshop.addVehicle(truck2);
            
        } catch (serviceException e) {
            System.out.println("Error adding vehicle: " + e.getMessage());
        }
        
        System.out.println("\nVehicles added successfully!\n");
    }









    private static void demonstratePolymorphism(workshopManager workshop) {

        System.out.println("DEMONSTRATING POLYMORPHISM");

        
        
        Vehicle vehicle1 = workshop.findVehicle("DHK-1234");
        Vehicle vehicle2 = workshop.findVehicle("DHK-BIKE-101");
        Vehicle vehicle3 = workshop.findVehicle("DHK-TRUCK-001");
        
        if (vehicle1 != null) {
            System.out.println("Vehicle 1 (Car):");
            try {
                System.out.println("Service cost: BDT " + vehicle1.getServiceCost());
            } catch (serviceException e) {
                System.out.println("Error: " + e.getMessage());
            }
        }
        
        if (vehicle2 != null) {
            System.out.println("\nVehicle 2 (Bike):");
            try {
                System.out.println("Service cost: BDT " + vehicle2.getServiceCost());
            } catch (serviceException e) {
                System.out.println("Error: " + e.getMessage());
            }
        }
        
        if (vehicle3 != null) {
            System.out.println("\nVehicle 3 (Truck):");
            try {
                System.out.println("Service cost: BDT " + vehicle3.getServiceCost()+"\n\n\n\n\n\n\n\n");
            } catch (serviceException e) {
                System.out.println("Error: " + e.getMessage());
            }
        }
    }






     private static void demonstrateExceptionHandling() {
    
        System.out.println("\n\n\n\n\nEXCEPTION HANDLING DEMONSTRATION");
 
        
        // Test 1: Negative base service cost
        System.out.println("Test 1: Negative cost test");
        try {
            Vehicle invalidCar = new Car("TEST-001", "Test User", -1000, 4);
            System.out.println("Vehicle created");
        } catch (serviceException e) {
            System.out.println("caught: " + e.getMessage());
        } finally {
            System.out.println("executed\n");
        }
        
        // Test 2: Empty registration number
        System.out.println("Test 2: Empty test");
        try {
            Vehicle invalidBike = new Bike("", "Test User", 3000, 150);
            System.out.println("Vehicle created");
        } catch (serviceException e) {
            System.out.println("caught: " + e.getMessage());
        } finally {
            System.out.println("block executed\n");
        }
        
        // Test 3: Null registration number
        System.out.println("Test 3: Null test");
        try {
            Vehicle invalidTruck = new Truck(null, "Test User", 5000, 10);
            System.out.println("Vehicle created");
        } catch (serviceException e) {
            System.out.println("caught: " + e.getMessage());
        } finally {
            System.out.println("executed\n");
        }
        
        // Test 4: Service cost exceeding maximum limit
        System.out.println("Test 4: exceeding limit");
        try {
            
            Vehicle expensiveTruck = new Truck("TEST-EXPENSIVE", "Test User", 500000000, 100);
            double cost = expensiveTruck.getServiceCost();
            System.out.println("vehicle created ");
        } catch (serviceException e) {
            System.out.println("caught: " + e.getMessage());
        } finally {
            System.out.println("executed\n");
        }
        
        // Test 5: Adding duplicate vehicle
        System.out.println("Test 5: Adding duplicate vehicle to workshop");
        try {
            workshopManager testWorkshop = new workshopManager();
            Vehicle car1 = new Car("DUPLICATE-001", "Owner 1", 5000, 4);
            Vehicle car2 = new Car("DUPLICATE-001", "Owner 2", 6000, 2);
            
            testWorkshop.addVehicle(car1);
            testWorkshop.addVehicle(car2); 
            
        } catch (serviceException e) {
            System.out.println("caught: " + e.getMessage());
        } finally {
            System.out.println("executed\n");
        }
        
        // Test 6: Adding null vehicle
        System.out.println("Test 6: null test vehicle");
        try {
            workshopManager testWorkshop = new workshopManager();
            testWorkshop.addVehicle(null);
        } catch (serviceException e) {
            System.out.println("caught: " + e.getMessage());
        } finally {
            System.out.println("executed\n");
        }
        
        
    }
    
}
