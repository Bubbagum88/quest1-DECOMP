package X;

/* renamed from: X.1Yt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC28341Yt {
    public long A00;
    public long A01;
    public final InterfaceC28321Yr[] A02;
    public final C1ZN A03;
    public final C1ZN A04;
    public final C226713s A05;

    public AbstractC28341Yt(C226713s c226713s, InterfaceC28321Yr[] interfaceC28321YrArr) {
        int length;
        this.A02 = interfaceC28321YrArr;
        this.A05 = c226713s;
        if (interfaceC28321YrArr == null || (length = interfaceC28321YrArr.length) == 0) {
            this.A04 = null;
            this.A03 = null;
            this.A00 = 0L;
            this.A01 = 0L;
            return;
        }
        if (length > 64) {
            throw new UnsupportedOperationException("We support up to 64 listeners");
        }
        C1ZG c1zg = new C1ZG(30);
        this.A04 = c1zg;
        C1ZG c1zg2 = new C1ZG(4);
        this.A03 = c1zg2;
        long j = 1;
        int i = 0;
        long j2 = 0;
        long j3 = 0;
        do {
            int[] iArrA04 = A04(interfaceC28321YrArr[i]);
            if (iArrA04 != null) {
                for (int i2 : iArrA04) {
                    if (i2 == -2) {
                        j3 |= j;
                    } else if (i2 != -1) {
                        c1zg.put(i2, c1zg.get(i2, 0L) | j);
                    } else {
                        j2 |= j;
                        j3 |= j;
                    }
                }
            }
            i++;
            j <<= 1;
        } while (i < length);
        this.A00 = j2;
        this.A01 = j3;
        long j4 = 1;
        int i3 = 0;
        do {
            int iA03 = A03(interfaceC28321YrArr[i3]);
            if (iA03 != 0) {
                c1zg2.put(iA03, c1zg2.get(iA03, 0L) | j4);
            }
            i3++;
            j4 <<= 1;
        } while (i3 < length);
    }

    public final long A01(int i) {
        C1ZN c1zn = this.A04;
        if (c1zn == null || this.A02 == null) {
            return 0L;
        }
        return c1zn.get(i, 0L) | this.A01;
    }

    public final long A02(int i, int i2) {
        C1ZN c1zn;
        C1ZN c1zn2 = this.A04;
        if (c1zn2 == null || this.A02 == null || (c1zn = this.A03) == null || (i2 & 32) == 32) {
            return 0L;
        }
        return (i2 & 128) == 128 ? c1zn.get(i2 & 64, 0L) & c1zn2.get(i, 0L) : c1zn.get(i2, 0L) | this.A00 | c1zn2.get(i, 0L);
    }

    public int A03(InterfaceC28321Yr interfaceC28321Yr) {
        return 0;
    }

    public abstract int[] A04(InterfaceC28321Yr interfaceC28321Yr);
}
