package kotlin;

import java.util.Arrays;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.12k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C066012k extends AtomicReference<Throwable> {
    public static final long serialVersionUID = 3949248817947090603L;

    public final Throwable A00() {
        Throwable th = get();
        Throwable th2 = C12e.A00;
        return th != th2 ? getAndSet(th2) : th;
    }

    public final boolean A01(Throwable th) {
        Throwable th2;
        do {
            th2 = get();
            if (th2 == C12e.A00) {
                return false;
            }
        } while (!compareAndSet(th2, th2 == null ? th : new C067113b(Arrays.asList(th2, th))));
        return true;
    }
}
