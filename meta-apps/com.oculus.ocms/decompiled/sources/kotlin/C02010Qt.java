package kotlin;

import com.google.common.annotations.VisibleForTesting;
import java.io.Closeable;
import java.lang.reflect.Method;

@VisibleForTesting
/* renamed from: X.0Qt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02010Qt implements InterfaceC04080id {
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

    @Override // kotlin.InterfaceC04080id
    public final void A6k(Closeable closeable, Throwable th, Throwable th2) {
        if (th != th2) {
            try {
                A00.invoke(th, AnonymousClass000.A1M(th2));
            } catch (Throwable unused) {
                C02020Qu.A00.A6k(closeable, th, th2);
            }
        }
    }
}
