package X;

/* renamed from: X.0s7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC11210s7 implements Runnable {
    public static final String __redex_internal_original_name = "AbstractDataSource$1";
    public final /* synthetic */ AbstractC11190s5 A00;
    public final /* synthetic */ InterfaceC11230s9 A01;
    public final /* synthetic */ boolean A02;
    public final /* synthetic */ boolean A03;

    public RunnableC11210s7(AbstractC11190s5 abstractC11190s5, InterfaceC11230s9 interfaceC11230s9, boolean z, boolean z2) {
        this.A00 = abstractC11190s5;
        this.A03 = z;
        this.A01 = interfaceC11230s9;
        this.A02 = z2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        if (this.A03) {
            this.A01.A5V(this.A00);
            return;
        }
        boolean z = this.A02;
        InterfaceC11230s9 interfaceC11230s9 = this.A01;
        AbstractC11190s5 abstractC11190s5 = this.A00;
        if (z) {
            return;
        }
        interfaceC11230s9.A5n(abstractC11190s5);
    }
}
