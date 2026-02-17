public class Main {
    public static void main(String[] args) {

        System.out.println("=== Heat Effect Modeling ===");

        try {
            // Interface-based polymorphism (no inheritance)
            HeatSensitive[] entities = new HeatSensitive[3];

            // -------------------------
            // VALID objects (default run)
            // -------------------------
            entities[0] = new Human("Ahmed", 70, 35, true);
            entities[1] = new ElectronicDevice("Laptop", 2.5, 45);
            entities[2] = new Human("Sara", 60, 40, false);

            // ------------------------------------------------------------
            // OPTIONAL INVALID TESTS (Uncomment ONE at a time)
            // ------------------------------------------------------------

            // (A) Invalid human: empty name
            // entities[0] = new Human("   ", 70, 35, true);

            // (B) Invalid human: bodyMass <= 0
            // entities[0] = new Human("Ahmed", 0, 35, true);

            // (C) Invalid human: temperature < -100
            // entities[0] = new Human("Ahmed", 70, -150, true);

            // (D) Invalid human: temperature > 100
            // entities[0] = new Human("Ahmed", 70, 120, false);

            // (E) Invalid device: empty name
            // entities[1] = new ElectronicDevice("", 2.5, 45);

            // (F) Invalid device: weight <= 0
            // entities[1] = new ElectronicDevice("Laptop", -1, 45);

            // (G) Invalid device: temperature < -50
            // entities[1] = new ElectronicDevice("Laptop", 2.5, -60);

            // (H) Invalid device: temperature > 150
            // entities[1] = new ElectronicDevice("Laptop", 2.5, 200);

            System.out.println("\n=== Calculating Heat Effects ===\n");

            for (int i = 0; i < entities.length; i++) {
                HeatSensitive hs = entities[i];

                double effect = hs.calculateHeatEffect();
                System.out.println("Entity #" + (i + 1) + " heat effect = " + effect);
            }

        } catch (TemperatureException e) {
            System.out.println("[Exception:] " + e.getMessage());
        } finally {
            System.out.println("=== Simulation Ended ===");
        }
    }
}
