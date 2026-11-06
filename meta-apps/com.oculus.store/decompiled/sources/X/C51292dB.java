package X;

/* renamed from: X.2dB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51292dB extends AbstractC51442dQ {
    public int A00 = 0;
    public boolean A02 = true;
    public int A01 = 0;
    public boolean A03 = false;

    public final int A0a() {
        int i = this.A00;
        if (i == 0 || i == 1) {
            return 0;
        }
        return (i == 2 || i == 3) ? 1 : -1;
    }

    public final boolean A0b() {
        int i;
        EnumC51042cl enumC51042cl;
        EnumC51042cl enumC51042cl2;
        EnumC51042cl enumC51042cl3;
        boolean zA0T;
        int i2 = 0;
        boolean z = true;
        while (true) {
            i = ((AbstractC51442dQ) this).A00;
            if (i2 >= i) {
                break;
            }
            C51202d2 c51202d2 = ((AbstractC51442dQ) this).A01[i2];
            if (this.A02 || c51202d2.A0S()) {
                int i3 = this.A00;
                if (i3 == 0 || i3 == 1) {
                    zA0T = c51202d2.A0T();
                } else if (i3 == 2 || i3 == 3) {
                    zA0T = c51202d2.A0U();
                }
                if (!zA0T) {
                    z = false;
                }
            }
            i2++;
        }
        if (!z || i <= 0) {
            return false;
        }
        int iMax = 0;
        boolean z2 = false;
        for (int i4 = 0; i4 < ((AbstractC51442dQ) this).A00; i4++) {
            C51202d2 c51202d22 = ((AbstractC51442dQ) this).A01[i4];
            if (this.A02 || c51202d22.A0S()) {
                if (!z2) {
                    int i5 = this.A00;
                    if (i5 == 0) {
                        enumC51042cl3 = EnumC51042cl.LEFT;
                    } else if (i5 == 1) {
                        enumC51042cl3 = EnumC51042cl.RIGHT;
                    } else if (i5 == 2) {
                        enumC51042cl3 = EnumC51042cl.TOP;
                    } else {
                        if (i5 == 3) {
                            enumC51042cl3 = EnumC51042cl.BOTTOM;
                        }
                        z2 = true;
                    }
                    iMax = c51202d22.A0C(enumC51042cl3).A00();
                    z2 = true;
                }
                int i6 = this.A00;
                if (i6 == 0) {
                    enumC51042cl2 = EnumC51042cl.LEFT;
                } else {
                    if (i6 == 1) {
                        enumC51042cl = EnumC51042cl.RIGHT;
                    } else if (i6 == 2) {
                        enumC51042cl2 = EnumC51042cl.TOP;
                    } else if (i6 == 3) {
                        enumC51042cl = EnumC51042cl.BOTTOM;
                    }
                    iMax = Math.max(iMax, c51202d22.A0C(enumC51042cl).A00());
                }
                iMax = Math.min(iMax, c51202d22.A0C(enumC51042cl2).A00());
            }
        }
        int i7 = iMax + this.A01;
        int i8 = this.A00;
        if (i8 == 0 || i8 == 1) {
            A0I(i7, i7);
        } else {
            A0J(i7, i7);
        }
        this.A03 = true;
        return true;
    }

    @Override // X.C51202d2
    public final String toString() {
        String strA0O = AbstractC10410d4.A0O("[Barrier] ", this.A0n, " {");
        for (int i = 0; i < ((AbstractC51442dQ) this).A00; i++) {
            C51202d2 c51202d2 = ((AbstractC51442dQ) this).A01[i];
            if (i > 0) {
                strA0O = AbstractC10410d4.A0G(strA0O, ", ");
            }
            strA0O = AbstractC10410d4.A0G(strA0O, c51202d2.A0n);
        }
        return AbstractC10410d4.A0G(strA0O, "}");
    }
}
