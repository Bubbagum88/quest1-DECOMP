package kotlin;

/* renamed from: X.2vA, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2vA implements Runnable {
    public static final String __redex_internal_original_name = "AbstractDataSource$1";
    public final /* synthetic */ C2u8 A00;
    public final /* synthetic */ C2vB A01;
    public final /* synthetic */ boolean A02;
    public final /* synthetic */ boolean A03;

    public C2vA(C2u8 c2u8, C2vB c2vB, boolean z, boolean z2) {
        this.A00 = c2u8;
        this.A03 = z;
        this.A01 = c2vB;
        this.A02 = z2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        if (this.A03) {
            this.A01.onFailure(this.A00);
            return;
        }
        boolean z = this.A02;
        C2vB c2vB = this.A01;
        C2u8 c2u8 = this.A00;
        if (z) {
            return;
        }
        c2vB.onNewResult(c2u8);
    }
}
