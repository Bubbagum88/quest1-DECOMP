package X;

/* renamed from: X.0QE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QE implements InterfaceC06440Qr {
    public final /* synthetic */ C06220Pv A00;

    public C0QE(C06220Pv c06220Pv) {
        this.A00 = c06220Pv;
    }

    @Override // X.InterfaceC04620Jn
    public final /* bridge */ /* synthetic */ void ADo(InterfaceC04560Jh interfaceC04560Jh) {
        C06220Pv c06220Pv = this.A00;
        c06220Pv.A02.ADo(c06220Pv);
    }

    @Override // X.InterfaceC06440Qr
    public final void AG8() {
        C06220Pv c06220Pv = this.A00;
        int i = c06220Pv.A01 - 1;
        c06220Pv.A01 = i;
        if (i <= 0) {
            int i2 = 0;
            for (C06210Pu c06210Pu : c06220Pv.A06) {
                C06210Pu.A03(c06210Pu);
                i2 += c06210Pu.A0C.A01;
            }
            C0MG[] c0mgArr = new C0MG[i2];
            int i3 = 0;
            for (C06210Pu c06210Pu2 : c06220Pv.A06) {
                C06210Pu.A03(c06210Pu2);
                int i4 = c06210Pu2.A0C.A01;
                int i5 = 0;
                while (i5 < i4) {
                    C06210Pu.A03(c06210Pu2);
                    c0mgArr[i3] = c06210Pu2.A0C.A02.get(i5);
                    i5++;
                    i3++;
                }
            }
            c06220Pv.A04 = new C05030Lc(c0mgArr);
            c06220Pv.A02.AGA(c06220Pv);
        }
    }
}
