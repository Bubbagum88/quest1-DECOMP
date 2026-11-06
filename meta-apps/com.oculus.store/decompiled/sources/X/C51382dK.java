package X;

import java.util.Arrays;

/* renamed from: X.2dK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51382dK implements Comparable<C51382dK> {
    public static int A0C = 1;
    public float A00;
    public Integer A06;
    public boolean A07;
    public int A01 = -1;
    public int A03 = -1;
    public int A04 = 0;
    public boolean A08 = false;
    public float[] A0A = new float[9];
    public float[] A09 = new float[9];
    public C51322dE[] A0B = new C51322dE[16];
    public int A02 = 0;
    public int A05 = 0;

    public C51382dK(Integer num) {
        this.A06 = num;
    }

    public final void A00() {
        this.A06 = C1VU.A0W;
        this.A04 = 0;
        this.A01 = -1;
        this.A03 = -1;
        this.A00 = 0.0f;
        this.A08 = false;
        int i = this.A02;
        for (int i2 = 0; i2 < i; i2++) {
            this.A0B[i2] = null;
        }
        this.A02 = 0;
        this.A05 = 0;
        this.A07 = false;
        Arrays.fill(this.A09, 0.0f);
    }

    public final void A01(C51322dE c51322dE) {
        int i = 0;
        while (true) {
            int i2 = this.A02;
            if (i >= i2) {
                C51322dE[] c51322dEArr = this.A0B;
                int length = c51322dEArr.length;
                if (i2 >= length) {
                    c51322dEArr = (C51322dE[]) Arrays.copyOf(c51322dEArr, length * 2);
                    this.A0B = c51322dEArr;
                }
                int i3 = this.A02;
                c51322dEArr[i3] = c51322dE;
                this.A02 = i3 + 1;
                return;
            }
            if (this.A0B[i] == c51322dE) {
                return;
            } else {
                i++;
            }
        }
    }

    public final void A02(C51322dE c51322dE) {
        int i = this.A02;
        int i2 = 0;
        while (i2 < i) {
            C51322dE[] c51322dEArr = this.A0B;
            if (c51322dEArr[i2] != c51322dE) {
                i2++;
            } else {
                while (true) {
                    int i3 = i - 1;
                    if (i2 >= i3) {
                        this.A02 = i3;
                        return;
                    } else {
                        int i4 = i2 + 1;
                        c51322dEArr[i2] = c51322dEArr[i4];
                        i2 = i4;
                    }
                }
            }
        }
    }

    public final void A03(C51322dE c51322dE, C51312dD c51312dD) {
        int i = this.A02;
        for (int i2 = 0; i2 < i; i2++) {
            this.A0B[i2].A03(c51322dE, c51312dD, false);
        }
        this.A02 = 0;
    }

    public final void A04(C51312dD c51312dD, float f) {
        this.A00 = f;
        this.A08 = true;
        int i = this.A02;
        this.A03 = -1;
        for (int i2 = 0; i2 < i; i2++) {
            this.A0B[i2].A04(c51312dD, this, false);
        }
        this.A02 = 0;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C51382dK c51382dK) {
        return this.A01 - c51382dK.A01;
    }

    public final String toString() {
        return AbstractC10410d4.A0C("", this.A01);
    }
}
