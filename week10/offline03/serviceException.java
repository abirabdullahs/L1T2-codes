public class serviceException extends Exception {
    
    public serviceException(String message, Throwable cause) {
        super(message, cause);
    }

    public serviceException(String message) {
        super(message);
    }
}
