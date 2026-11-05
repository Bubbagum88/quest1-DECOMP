package kotlin;

import com.google.common.annotations.VisibleForTesting;
import java.io.Closeable;
import java.lang.reflect.Method;

@VisibleForTesting
/* renamed from: X.0L8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0L8 implements C0Zo {
    public static final Method A00;

    static {
        Method method;
        try {
            method = Throwable.class.getMethod("addSuppressed", Throwable.class);
        } catch (Throwable unused) {
            method = null;
        }
        A00 = method;
    }

    @Override // kotlin.C0Zo
    public final void A8a(Closeable closeable, Throwable th, Throwable th2) {
        if (th != th2) {
            try {
                A00.invoke(th, AnonymousClass000.A1a(th2));
            } catch (Throwable unused) {
                C0L9.A00.A8a(closeable, th, th2);
            }
        }
    }
}
