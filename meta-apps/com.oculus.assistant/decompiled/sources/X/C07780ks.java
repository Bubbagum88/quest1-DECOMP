package X;

/* renamed from: X.0ks, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07780ks {
    public static final ThreadLocal A00 = new ThreadLocal();

    public static final C0kW A00() {
        ThreadLocal threadLocal = A00;
        C0kW c0kW = (C0kW) threadLocal.get();
        if (c0kW != null) {
            return c0kW;
        }
        C08300ly c08300ly = new C08300ly(Thread.currentThread());
        threadLocal.set(c08300ly);
        return c08300ly;
    }
}
