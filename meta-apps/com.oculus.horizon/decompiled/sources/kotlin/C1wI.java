package kotlin;

/* renamed from: X.1wI, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1wI implements C1bf {
    public final /* synthetic */ C1wG A00;

    public C1wI(C1wG c1wG) {
        this.A00 = c1wG;
    }

    @Override // kotlin.C1bf
    public final void A5T() {
        C1wG c1wG = this.A00;
        C1vX.A00(new C1Z2() { // from class: X.1wH
            @Override // kotlin.C1Z2
            public final void A5J(Throwable th) {
                C1wG c1wG2 = this.A00.A00;
                C1wD.A01(c1wG2.A00, c1wG2.A01, th);
                C1bf c1bf = c1wG2.A02;
                if (c1bf != null) {
                    c1bf.A5T();
                }
            }

            @Override // kotlin.C1Z2
            public final void onSuccess() {
                C1wG c1wG2 = this.A00.A00;
                C1wD.A00(c1wG2.A00, c1wG2.A01);
                C1bf c1bf = c1wG2.A02;
                if (c1bf != null) {
                    c1bf.A5T();
                }
            }
        }, c1wG.A03, c1wG.A04);
    }
}
