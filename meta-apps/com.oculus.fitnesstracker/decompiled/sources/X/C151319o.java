package X;

import com.facebook.redex.IDxComparatorShape6S0100000_1;
import java.util.Arrays;

/* renamed from: X.19o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C151319o extends C151219n {
    public C152419z A00;
    public int A01;
    public C152219x A02;
    public C151419p[] A03;
    public C151419p[] A04;

    public static final void A02(C151319o c151319o, C151419p c151419p) {
        int i = 0;
        while (true) {
            int i2 = c151319o.A01;
            if (i >= i2) {
                return;
            }
            C151419p[] c151419pArr = c151319o.A03;
            if (c151419pArr[i] != c151419p) {
                i++;
            } else {
                while (true) {
                    int i3 = i2 - 1;
                    if (i >= i3) {
                        c151319o.A01 = i3;
                        c151419p.A08 = false;
                        return;
                    } else {
                        int i4 = i + 1;
                        c151419pArr[i] = c151419pArr[i4];
                        i = i4;
                    }
                }
            }
        }
    }

    public static final void A01(C151319o c151319o, C151419p c151419p) {
        C151419p[] c151419pArr;
        int i = c151319o.A01 + 1;
        C151419p[] c151419pArr2 = c151319o.A03;
        int length = c151419pArr2.length;
        if (i > length) {
            C151419p[] c151419pArr3 = (C151419p[]) Arrays.copyOf(c151419pArr2, length << 1);
            c151319o.A03 = c151419pArr3;
            c151319o.A04 = (C151419p[]) Arrays.copyOf(c151419pArr3, c151419pArr3.length << 1);
        }
        C151419p[] c151419pArr4 = c151319o.A03;
        int i2 = c151319o.A01;
        c151419pArr4[i2] = c151419p;
        int i3 = i2 + 1;
        c151319o.A01 = i3;
        if (i3 > 1 && c151419pArr4[i3 - 1].A04 > c151419p.A04) {
            int i4 = 0;
            do {
                c151419pArr = c151319o.A04;
                c151419pArr[i4] = c151419pArr4[i4];
                i4++;
            } while (i4 < i3);
            Arrays.sort(c151419pArr, 0, i3, new IDxComparatorShape6S0100000_1(c151319o, 0));
            for (int i5 = 0; i5 < c151319o.A01; i5++) {
                c151319o.A03[i5] = c151319o.A04[i5];
            }
        }
        c151419p.A08 = true;
        c151419p.A01(c151319o);
    }

    @Override // X.C151219n
    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("");
        A0h.append(" goal -> (");
        A0h.append(super.A00);
        String A0P = AnonymousClass000.A0P(") : ", A0h);
        for (int i = 0; i < this.A01; i++) {
            C151419p c151419p = this.A03[i];
            C152219x c152219x = this.A02;
            c152219x.A01 = c151419p;
            StringBuilder A0g = AnonymousClass000.A0g(A0P);
            A0g.append(c152219x);
            A0P = AnonymousClass000.A0P(" ", A0g);
        }
        return A0P;
    }

    public C151319o(C152419z c152419z) {
        super(c152419z);
        this.A03 = new C151419p[128];
        this.A04 = new C151419p[128];
        this.A01 = 0;
        this.A02 = new C152219x(this, this);
        this.A00 = c152419z;
    }
}
