package kotlin;

/* renamed from: X.1kK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1kK {
    public static final C1kK A01 = new C1kK(new Throwable() { // from class: X.1kt
        @Override // java.lang.Throwable
        public final synchronized Throwable fillInStackTrace() {
            return this;
        }
    });
    public final Throwable A00;

    public C1kK(Throwable th) {
        if (th == null) {
            throw null;
        }
        this.A00 = th;
    }
}
