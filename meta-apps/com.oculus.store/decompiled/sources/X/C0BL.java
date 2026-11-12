package X;

/* renamed from: X.0BL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BL implements C0CW {
    public long A00;
    public final int A01;
    public final /* synthetic */ C02510Az A02;

    public C0BL(C02510Az c02510Az, int i) {
        this.A02 = c02510Az;
        this.A01 = i;
    }

    @Override // X.C0CW
    public final void AHD(C0BE c0be, C0IX c0ix) {
        C12060fs.A0P(c0ix, 1);
        long j = c0ix.A04;
        long j2 = this.A01;
        if (j < j2) {
            long j3 = this.A00;
            long j4 = c0ix.A03;
            if (j + j4 > j2) {
                j4 = j2 - j;
            }
            this.A00 = j3 + j4;
        }
    }

    @Override // X.C0CW
    public final void AHE(C0BE c0be, C0IX c0ix) {
        C12060fs.A0P(c0ix, 1);
        if (c0ix.A04 == 0 && this.A02.A06 != null && AbstractC013806d.A00(c0ix.A06) != null) {
            InterfaceC06680Rs interfaceC06680Rs = EnumC02780Ca.A01;
            AbstractC03240Dw.A02("ServiceEventCallbackImpl", "skipping log because listener is null for event type: ", AnonymousClass000.A1b());
        }
        C0B2 c0b2A03 = this.A02.A03();
        if (c0b2A03 != null) {
            c0b2A03.AKM(this, c0ix.A06);
        }
    }

    @Override // X.C0CW
    public final void AHF(C0BE c0be, C0IX c0ix, C0IX c0ix2, Integer num) {
    }
}
