package X;

import java.io.Closeable;

/* renamed from: X.0Pg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Pg {
    public static final void A00(Closeable closeable, Throwable th) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (Throwable th2) {
                C0AD.A00(th, th2);
            }
        }
    }
}
