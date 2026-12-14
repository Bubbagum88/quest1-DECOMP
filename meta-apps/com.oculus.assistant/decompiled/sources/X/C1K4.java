package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.redex.IDxComparatorShape11S0100000_1;
import java.util.Arrays;

/* renamed from: X.1K4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1K4 extends C1K2 {
    public C1KJ A00;
    public int A01;
    public C1KE A02;
    public C1K5[] A03;
    public C1K5[] A04;

    public static final void A02(C1K4 c1k4, C1K5 c1k5) {
        int i = 0;
        while (true) {
            int i2 = c1k4.A01;
            if (i >= i2) {
                return;
            }
            C1K5[] c1k5Arr = c1k4.A03;
            if (c1k5Arr[i] != c1k5) {
                i++;
            } else {
                while (true) {
                    int i3 = i2 - 1;
                    if (i >= i3) {
                        c1k4.A01 = i3;
                        c1k5.A08 = false;
                        return;
                    } else {
                        int i4 = i + 1;
                        c1k5Arr[i] = c1k5Arr[i4];
                        i = i4;
                    }
                }
            }
        }
    }

    public static final void A01(C1K4 c1k4, C1K5 c1k5) {
        C1K5[] c1k5Arr;
        int i = c1k4.A01 + 1;
        C1K5[] c1k5Arr2 = c1k4.A03;
        int length = c1k5Arr2.length;
        if (i > length) {
            C1K5[] c1k5Arr3 = (C1K5[]) Arrays.copyOf(c1k5Arr2, length << 1);
            c1k4.A03 = c1k5Arr3;
            c1k4.A04 = (C1K5[]) Arrays.copyOf(c1k5Arr3, c1k5Arr3.length << 1);
        }
        C1K5[] c1k5Arr4 = c1k4.A03;
        int i2 = c1k4.A01;
        c1k5Arr4[i2] = c1k5;
        int i3 = i2 + 1;
        c1k4.A01 = i3;
        if (i3 > 1 && c1k5Arr4[i3 - 1].A04 > c1k5.A04) {
            int i4 = 0;
            do {
                c1k5Arr = c1k4.A04;
                c1k5Arr[i4] = c1k5Arr4[i4];
                i4++;
            } while (i4 < i3);
            Arrays.sort(c1k5Arr, 0, i3, new IDxComparatorShape11S0100000_1(c1k4, 0));
            for (int i5 = 0; i5 < c1k4.A01; i5++) {
                c1k4.A03[i5] = c1k4.A04[i5];
            }
        }
        c1k5.A08 = true;
        c1k5.A01(c1k4);
    }

    @Override // X.C1K2
    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O(OacrConstants.AUTO_SPEECH_DOMAIN);
        A0O.append(" goal -> (");
        A0O.append(super.A00);
        String A0G = AnonymousClass000.A0G(") : ", A0O);
        for (int i = 0; i < this.A01; i++) {
            C1K5 c1k5 = this.A03[i];
            C1KE c1ke = this.A02;
            c1ke.A01 = c1k5;
            StringBuilder A0N = AnonymousClass000.A0N(A0G);
            A0N.append(c1ke);
            A0G = AnonymousClass000.A0G(" ", A0N);
        }
        return A0G;
    }

    public C1K4(C1KJ c1kj) {
        super(c1kj);
        this.A03 = new C1K5[128];
        this.A04 = new C1K5[128];
        this.A01 = 0;
        this.A02 = new C1KE(this, this);
        this.A00 = c1kj;
    }
}
