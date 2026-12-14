package X;

/* renamed from: X.100, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass100 {
    public static final ThreadLocal A00 = new ThreadLocal();

    public static final AbstractC13460zM A00() {
        ThreadLocal threadLocal = A00;
        AbstractC13460zM abstractC13460zM = (AbstractC13460zM) threadLocal.get();
        if (abstractC13460zM != null) {
            return abstractC13460zM;
        }
        AnonymousClass101 anonymousClass101 = new AnonymousClass101(Thread.currentThread());
        threadLocal.set(anonymousClass101);
        return anonymousClass101;
    }
}
