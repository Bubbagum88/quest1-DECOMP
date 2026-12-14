package X;

/* renamed from: X.18s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C023018s {
    public static final ThreadLocal A00 = new ThreadLocal();

    public static final AbstractC021818b A00() {
        ThreadLocal threadLocal = A00;
        AbstractC021818b abstractC021818b = (AbstractC021818b) threadLocal.get();
        if (abstractC021818b != null) {
            return abstractC021818b;
        }
        C19R c19r = new C19R(Thread.currentThread());
        threadLocal.set(c19r);
        return c19r;
    }
}
