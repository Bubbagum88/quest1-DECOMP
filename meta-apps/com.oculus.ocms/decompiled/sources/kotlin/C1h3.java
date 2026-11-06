package kotlin;

import java.io.IOException;
import java.lang.reflect.Method;

/* renamed from: X.1h3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1h3 extends RuntimeException {
    public static final Method A00;
    public IOException lastException;

    static {
        Method declaredMethod;
        try {
            declaredMethod = Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class);
        } catch (Exception unused) {
            declaredMethod = null;
        }
        A00 = declaredMethod;
    }

    public C1h3(IOException iOException) {
        super(iOException);
        this.lastException = iOException;
    }
}
