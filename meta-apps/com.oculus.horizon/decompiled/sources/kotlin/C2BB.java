package kotlin;

/* renamed from: X.2BB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2BB {
    public static final C2BB A01 = new C2BB(new Throwable() { // from class: X.2EA
        @Override // java.lang.Throwable
        public final synchronized Throwable fillInStackTrace() {
            return this;
        }
    });
    public final Throwable A00;

    public C2BB(Throwable th) {
        if (th == null) {
            throw null;
        }
        this.A00 = th;
    }
}
