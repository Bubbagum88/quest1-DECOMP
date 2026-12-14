package X;

import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1UD, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1UD {
    public static C1UD A00;
    public static final AtomicInteger A02 = new AtomicInteger();
    public static final AtomicInteger A01 = new AtomicInteger();

    public static C1UD A00() {
        C1UD c1ud = A00;
        if (c1ud != null) {
            return c1ud;
        }
        C1UD c1ud2 = new C1UD() { // from class: X.1UY
        };
        A00 = c1ud2;
        return c1ud2;
    }
}
