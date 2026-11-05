package kotlin;

import java.io.IOException;
import java.lang.reflect.Method;

/* renamed from: X.0fX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04680fX extends RuntimeException {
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

    public C04680fX(IOException iOException) {
        super(iOException);
        this.lastException = iOException;
    }
}
