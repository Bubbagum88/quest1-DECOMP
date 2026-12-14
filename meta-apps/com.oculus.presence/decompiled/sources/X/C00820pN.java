package X;

import java.io.IOException;
import java.lang.reflect.Method;

/* renamed from: X.0pN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00820pN extends RuntimeException {
    public static final Method A00;
    public IOException lastException;

    static {
        Method method;
        try {
            method = Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class);
        } catch (Exception unused) {
            method = null;
        }
        A00 = method;
    }

    public C00820pN(IOException iOException) {
        super(iOException);
        this.lastException = iOException;
    }
}
