package X;

/* renamed from: X.0uX, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0uX {
    public static volatile int A00;

    public static void A00() {
        if (A00 == 0) {
            synchronized (C0uX.class) {
                if (A00 == 0) {
                    A00 = -1;
                }
            }
        }
    }

    public C0uX() {
        throw null;
    }
}
