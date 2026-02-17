public class ElectronicDevice implements HeatSensitive {

    private String deviceName;
    private double weightKg;
    private double exposureTemperature;

    public ElectronicDevice(String deviceName, double weightKg, double exposureTemperature)
            throws TemperatureException {

        // TODO: Validate according to rules
        // deviceName must not be null or empty
        // weightKg must be > 0
        // exposureTemperature must be >= -50 and <= 150


         if (deviceName == null || deviceName.trim().isEmpty()) {
            throw new TemperatureException("invalid device name . deviceName cannot empty");
        }

         if (weightKg<=0) {
            throw new TemperatureException("invalid weight. weight cannot be 0 or less");
        }

         if (exposureTemperature<-50 || exposureTemperature>150) {
            throw new TemperatureException("invalide exposure temperature . exposureTemperature not in -50 to 150");
        }

        this.deviceName = deviceName;
        this.weightKg = weightKg;
        this.exposureTemperature = exposureTemperature;
    }

    @Override
    public double calculateHeatEffect() throws TemperatureException {

        // TODO:
        // effect = weightKg × exposureTemperature × 0.8
        // return effect

        double effect = weightKg * exposureTemperature * 0.8;

        return effect;
    }
}
