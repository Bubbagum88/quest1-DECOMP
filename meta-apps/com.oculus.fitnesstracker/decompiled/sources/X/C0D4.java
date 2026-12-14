package X;

/* renamed from: X.0D4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0D4 extends C0O0 {
    public final Object A00;
    public final /* synthetic */ C07E A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0D4(C07E c07e, Object obj, int i) {
        super(c07e, i);
        this.A01 = c07e;
        this.A00 = obj;
    }

    @Override // X.C07J
    public final void A2N() {
        C0Ag c0Ag = this.A01.A0A;
        int i = super.A00;
        Object obj = this.A00;
        synchronized (c0Ag) {
            C0Ag.A01(c0Ag, i).updateExtraData(c0Ag.A04(i), obj);
        }
    }
}
