package X;

/* renamed from: X.1Tj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27361Tj implements C1T2 {
    public long A00;
    public C1T2 A01;
    public C1T2 A02;
    public C1T2 A03;
    public boolean A04;
    public final C1Hd<C1T2> A05;
    public final C1Hd<C1T2> A06;
    public final InterfaceC27171Sn A07;
    public final C1Sl A08;

    /* JADX WARN: Incorrect types in method signature: (LX/1Sl;LX/1Hd<+LX/1T2;>;LX/1Hd<+LX/1T2;>;LX/1Sn;)V */
    public C27361Tj(InterfaceC27171Sn interfaceC27171Sn, C1Sl c1Sl, C1Hd c1Hd, C1Hd c1Hd2) {
        this.A08 = c1Sl;
        this.A05 = c1Hd;
        this.A06 = c1Hd2;
        this.A07 = interfaceC27171Sn;
    }

    public static final void A00(C27361Tj c27361Tj) {
        c27361Tj.A00++;
        c27361Tj.A03 = null;
    }

    @Override // X.C1T2
    public final boolean AMv(C1TR c1tr, C1TL c1tl) {
        EnumC27371Tk enumC27371Tk;
        EnumC27381Tl enumC27381Tl;
        C1T2 c1t2ABD;
        Boolean boolABD;
        Boolean boolABD2;
        boolean zA0e = C12060fs.A0e(c1tr, c1tl);
        if (!this.A04 && this.A03 == null) {
            C1Sl c1Sl = this.A08;
            try {
                boolABD = c1Sl.A00.ABD();
            } catch (RuntimeException unused) {
            }
            if (boolABD == null) {
                enumC27371Tk = EnumC27371Tk.A03;
            } else if (boolABD.equals(false)) {
                enumC27371Tk = EnumC27371Tk.A02;
            } else {
                Boolean boolValueOf = Boolean.valueOf(zA0e);
                if (!boolABD.equals(boolValueOf)) {
                    throw C03580Fe.A00();
                }
                try {
                    boolABD2 = c1Sl.A01.ABD();
                } catch (RuntimeException unused2) {
                }
                if (boolABD2 == null) {
                    enumC27371Tk = EnumC27371Tk.A05;
                } else if (boolABD2.equals(false)) {
                    enumC27371Tk = EnumC27371Tk.A07;
                } else {
                    if (!boolABD2.equals(boolValueOf)) {
                        throw C03580Fe.A00();
                    }
                    enumC27371Tk = EnumC27371Tk.A06;
                }
            }
            C27391Tm c27391Tm = new C27391Tm(enumC27371Tk);
            EnumC27371Tk enumC27371Tk2 = c27391Tm.A00;
            int iOrdinal = enumC27371Tk2.route.ordinal();
            if (iOrdinal == 0) {
                enumC27381Tl = EnumC27381Tl.A03;
            } else {
                if (iOrdinal != zA0e) {
                    throw C03580Fe.A00();
                }
                enumC27381Tl = EnumC27381Tl.A02;
            }
            C1T2 c1t2 = enumC27381Tl.ordinal() != 0 ? this.A02 : this.A01;
            if (c1t2 != null && c1t2.isActive() == zA0e) {
                return false;
            }
            int iOrdinal2 = enumC27371Tk2.route.ordinal();
            if (iOrdinal2 == 0) {
                c1t2ABD = this.A01;
                if (c1t2ABD == null) {
                    c1t2ABD = this.A05.ABD();
                    this.A01 = c1t2ABD;
                }
            } else {
                if (iOrdinal2 != zA0e) {
                    throw C03580Fe.A00();
                }
                c1t2ABD = this.A02;
                if (c1t2ABD == null) {
                    c1t2ABD = this.A06.ABD();
                    this.A02 = c1t2ABD;
                }
            }
            long j = this.A00 + 1;
            this.A00 = j;
            this.A03 = c1t2ABD;
            this.A07.AGu(c27391Tm);
            if (c1t2ABD.AMv(c1tr, new C1TL(new C08020Wz(c1tl, this, 0, j), new C08020Wz(c1tl, this, zA0e ? 1 : 0, j), new C08020Wz(c1tl, this, 2, j), new C08020Wz(c1tl, this, 3, j), new C08020Wz(c1tl, this, 4, j), new C08020Wz(c1tl, this, 5, j)))) {
                return zA0e;
            }
            if (j == this.A00) {
                A00(this);
                return false;
            }
        }
        return false;
    }

    @Override // X.C1T2
    public final void destroy() {
        if (this.A04) {
            return;
        }
        this.A04 = true;
        A00(this);
        C1T2 c1t2 = this.A01;
        if (c1t2 != null) {
            c1t2.destroy();
        }
        C1T2 c1t22 = this.A02;
        if (c1t22 != null) {
            c1t22.destroy();
        }
    }

    @Override // X.C1T2
    public final boolean isActive() {
        C1T2 c1t2;
        if (this.A04) {
            return false;
        }
        if (this.A03 != null || ((c1t2 = this.A01) != null && c1t2.isActive())) {
            return true;
        }
        C1T2 c1t22 = this.A02;
        return c1t22 != null && c1t22.isActive();
    }

    @Override // X.C1T2
    public final void stop() {
        C1T2 c1t2 = this.A03;
        if (c1t2 != null) {
            A00(this);
            c1t2.stop();
        }
    }
}
