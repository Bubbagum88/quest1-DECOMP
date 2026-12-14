package X;

/* renamed from: X.1S8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1S8 extends RuntimeException {
    public final C1Sa error;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1S8(C1Sa c1Sa, Throwable th) {
        super(c1Sa.name(), th);
        C0U5.A04(c1Sa, 1);
        this.error = c1Sa;
    }
}
