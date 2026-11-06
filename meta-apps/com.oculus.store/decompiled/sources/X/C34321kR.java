package X;

/* renamed from: X.1kR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C34321kR extends RuntimeException {
    public final EnumC33381ib callbackName;
    public final Throwable cause;

    public C34321kR(EnumC33381ib enumC33381ib, Throwable th) {
        super(th);
        this.callbackName = enumC33381ib;
        this.cause = th;
    }

    @Override // java.lang.Throwable
    public final Throwable getCause() {
        return this.cause;
    }
}
