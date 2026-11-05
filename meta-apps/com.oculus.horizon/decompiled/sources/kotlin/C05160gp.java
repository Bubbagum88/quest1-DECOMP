package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.0gp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05160gp {
    public C05160gp A00;
    public int A01;
    public int A02;
    public C05160gp A03;
    public boolean A04;
    public boolean A05;
    public final byte[] A06;

    public C05160gp(byte[] bArr, int i, int i2) {
        this.A06 = bArr;
        this.A02 = i;
        this.A01 = i2;
        this.A05 = true;
        this.A04 = false;
    }

    public final C05160gp A02() {
        this.A05 = true;
        return new C05160gp(this.A06, this.A02, this.A01);
    }

    public static void A00(C06P c06p, C05160gp c05160gp, int i) {
        if (i == c05160gp.A01) {
            c06p.A01 = c05160gp.A01();
            C05170gq.A01(c05160gp);
        }
    }

    @Nullable
    public final C05160gp A01() {
        C05160gp c05160gp = this.A00;
        if (c05160gp == this) {
            c05160gp = null;
        }
        C05160gp c05160gp2 = this.A03;
        c05160gp2.A00 = c05160gp;
        this.A00.A03 = c05160gp2;
        this.A00 = null;
        this.A03 = null;
        return c05160gp;
    }

    public final void A03(C05160gp c05160gp) {
        c05160gp.A03 = this;
        c05160gp.A00 = this.A00;
        this.A00.A03 = c05160gp;
        this.A00 = c05160gp;
    }

    public final void A04(C05160gp c05160gp, int i) {
        if (!c05160gp.A04) {
            throw new IllegalArgumentException();
        }
        int i2 = c05160gp.A01;
        int i3 = i2 + i;
        if (i3 > 8192) {
            if (c05160gp.A05) {
                throw new IllegalArgumentException();
            }
            int i4 = c05160gp.A02;
            if (i3 - i4 > 8192) {
                throw new IllegalArgumentException();
            }
            byte[] bArr = c05160gp.A06;
            System.arraycopy(bArr, i4, bArr, 0, i2 - i4);
            i2 = c05160gp.A01 - c05160gp.A02;
            c05160gp.A01 = i2;
            c05160gp.A02 = 0;
        }
        System.arraycopy(this.A06, this.A02, c05160gp.A06, i2, i);
        c05160gp.A01 += i;
        this.A02 += i;
    }

    public C05160gp() {
        this.A06 = new byte[8192];
        this.A04 = true;
        this.A05 = false;
    }
}
