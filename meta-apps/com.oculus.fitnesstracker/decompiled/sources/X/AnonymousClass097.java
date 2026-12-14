package X;

/* renamed from: X.097, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass097 {
    public static int A00 = 1;

    public static synchronized int A00() {
        int i;
        synchronized (AnonymousClass097.class) {
            i = A00;
            A00 = i + 10;
        }
        return i;
    }
}
