package X;

/* renamed from: X.0GC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GC {
    public static void A01(Throwable th) {
        Class cls = Error.class;
        if (!cls.isInstance(th)) {
            cls = RuntimeException.class;
            if (!cls.isInstance(th)) {
                return;
            }
        }
        throw ((Throwable) cls.cast(th));
    }

    public static void A00(Throwable th) {
        A01(th);
        throw new RuntimeException(th);
    }
}
