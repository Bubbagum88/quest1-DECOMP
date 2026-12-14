package X;

/* renamed from: X.00M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00M {
    public static final C00M A01 = new C00M(new Throwable() { // from class: X.00D
        @Override // java.lang.Throwable
        public final synchronized Throwable fillInStackTrace() {
            return this;
        }
    });
    public final Throwable A00;

    public C00M(Throwable th) {
        if (th == null) {
            throw null;
        }
        this.A00 = th;
    }
}
