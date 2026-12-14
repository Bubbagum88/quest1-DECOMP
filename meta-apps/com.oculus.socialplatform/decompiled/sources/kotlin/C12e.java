package kotlin;

/* renamed from: X.12e, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12e {
    public static final Throwable A00 = new Throwable() { // from class: X.12f
        public static final long serialVersionUID = -4649703670690200604L;

        @Override // java.lang.Throwable
        public final Throwable fillInStackTrace() {
            return this;
        }
    };

    public static RuntimeException A00(Throwable th) {
        if (th instanceof Error) {
            throw th;
        }
        return th instanceof RuntimeException ? (RuntimeException) th : new RuntimeException(th);
    }

    public C12e() {
        throw AnonymousClass001.A0N("No instances!");
    }
}
