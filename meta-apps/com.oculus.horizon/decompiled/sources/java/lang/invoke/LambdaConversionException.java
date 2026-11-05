package java.lang.invoke;

/* loaded from: classes2.dex */
public class LambdaConversionException extends Exception {
    public static final long serialVersionUID = 300;

    public LambdaConversionException(String str, Throwable th) {
        super(str, th);
    }

    public LambdaConversionException(String str) {
        super(str);
    }

    public LambdaConversionException(Throwable th) {
        super(th);
    }

    public LambdaConversionException(String str, Throwable th, boolean z, boolean z2) {
        super(str, th, z, z2);
    }

    public LambdaConversionException() {
    }
}
