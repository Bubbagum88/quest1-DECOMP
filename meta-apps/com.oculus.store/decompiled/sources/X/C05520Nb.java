package X;

/* renamed from: X.0Nb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05520Nb extends AbstractC05540Nd {
    public C0NY A00;
    public C05530Nc A01;
    public boolean A02;
    public boolean A03;
    public boolean A04;
    public final C0V3 A05;
    public final C0NS A06;
    public final boolean A07;

    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C05520Nb(X.InterfaceC05550Ne r5, boolean r6) {
        /*
            r4 = this;
            r4.<init>(r5)
            r3 = 1
            if (r6 == 0) goto Ld
            boolean r1 = r5.ABz()
            r0 = 1
            if (r1 != 0) goto Le
        Ld:
            r0 = 0
        Le:
            r4.A07 = r0
            X.0NS r0 = new X.0NS
            r0.<init>()
            r4.A06 = r0
            X.0V3 r0 = new X.0V3
            r0.<init>()
            r4.A05 = r0
            androidx.media3.common.Timeline r2 = r5.A7b()
            if (r2 == 0) goto L2f
            r1 = 0
            X.0Nc r0 = new X.0Nc
            r0.<init>(r2, r1, r1)
            r4.A01 = r0
            r4.A02 = r3
            return
        L2f:
            X.0LI r1 = r5.A8I()
            java.lang.Object r0 = X.C05530Nc.A02
            X.0Ng r3 = new X.0Ng
            r3.<init>(r1)
            java.lang.Object r2 = X.C0NS.A0G
            java.lang.Object r1 = X.C05530Nc.A02
            X.0Nc r0 = new X.0Nc
            r0.<init>(r3, r2, r1)
            r4.A01 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05520Nb.<init>(X.0Ne, boolean):void");
    }

    public static void A00(C05520Nb c05520Nb, long j) {
        C0NY c0ny = c05520Nb.A00;
        int iA07 = c05520Nb.A01.A07(c0ny.A05.A04);
        if (iA07 != -1) {
            long j2 = c05520Nb.A01.A0E(c05520Nb.A05, iA07, false).A01;
            if (j2 != -9223372036854775807L && j >= j2) {
                j = AnonymousClass002.A0P(j2 - 1);
            }
            c0ny.A00 = j;
        }
    }

    @Override // X.AbstractC05560Nf, X.AbstractC05640Nn
    public final void A0B() {
        this.A04 = false;
        this.A03 = false;
        super.A0B();
    }

    @Override // X.InterfaceC05550Ne
    /* renamed from: A0E, reason: merged with bridge method [inline-methods] */
    public final C0NY A3Q(C0PM c0pm, C01E c01e, long j) {
        C0NY c0ny = new C0NY(c0pm, c01e, j);
        InterfaceC05550Ne interfaceC05550Ne = ((AbstractC05540Nd) this).A00;
        C0PR.A04(c0ny.A03 == null);
        c0ny.A03 = interfaceC05550Ne;
        if (this.A04) {
            Object obj = c0pm.A04;
            C05530Nc c05530Nc = this.A01;
            Object obj2 = C05530Nc.A02;
            if (c05530Nc.A00 != null && obj.equals(C05530Nc.A02)) {
                obj = this.A01.A00;
            }
            c0ny.A00(c0pm.A00(obj));
        } else {
            this.A00 = c0ny;
            if (!this.A03) {
                this.A03 = true;
                A0D(interfaceC05550Ne, null);
                return c0ny;
            }
        }
        return c0ny;
    }

    @Override // X.AbstractC05560Nf, X.InterfaceC05550Ne
    public final void ACd() {
    }

    @Override // X.InterfaceC05550Ne
    public final void AK7(C0MI c0mi) {
        C0NY c0ny = (C0NY) c0mi;
        if (c0ny.A02 != null) {
            InterfaceC05550Ne interfaceC05550Ne = c0ny.A03;
            interfaceC05550Ne.getClass();
            interfaceC05550Ne.AK7(c0ny.A02);
        }
        if (c0mi == this.A00) {
            this.A00 = null;
        }
    }
}
