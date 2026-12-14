package X;

/* renamed from: X.0gR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06340gR implements InterfaceC09010oC {
    public long A00;
    public final Object A01;
    public final C0Gs A02;
    public final C06280gL A03;

    @Override // X.InterfaceC09010oC
    public final void A1q() {
        C06280gL c06280gL = this.A03;
        synchronized (c06280gL) {
            long j = this.A00;
            if (j >= C06280gL.A00(c06280gL)) {
                Object[] objArr = c06280gL.A04;
                C02940Rv.A06(objArr);
                int length = (objArr.length - 1) & ((int) j);
                if (objArr[length] == this) {
                    objArr[length] = C0mr.A00;
                    C06280gL.A04(c06280gL);
                }
            }
        }
    }

    public C06340gR(Object obj, C0Gs c0Gs, C06280gL c06280gL, long j) {
        this.A03 = c06280gL;
        this.A00 = j;
        this.A01 = obj;
        this.A02 = c0Gs;
    }
}
