package X;

/* renamed from: X.0OK, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0OK extends AbstractC06540fb {
    public final C06650ft A00;

    public abstract void A02(long j);

    public C0OK(C06650ft c06650ft) {
        this.A00 = c06650ft;
    }

    @Override // X.AbstractC06540fb
    public final void A01(long j) {
        try {
            A02(j);
        } catch (RuntimeException e) {
            this.A00.A0A(e);
        }
    }
}
