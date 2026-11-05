package kotlin;

/* renamed from: X.0R2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0R2 {
    public static final C0R2 A01 = new C0R2(new Throwable() { // from class: X.0R3
        @Override // java.lang.Throwable
        public final synchronized Throwable fillInStackTrace() {
            return this;
        }
    });
    public final Throwable A00;

    public C0R2(Throwable th) {
        if (th == null) {
            throw null;
        }
        this.A00 = th;
    }
}
