public class TemperatureException extends Exception {

    public TemperatureException (String message, Throwable cause) {
        super(message, cause);
    }
    public TemperatureException(String message) {
        super(message);
    }
}
