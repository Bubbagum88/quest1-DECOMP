package X;

/* renamed from: X.0zC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12520zC {
    public long A00;
    public long A01;
    public final InterfaceC12540zE A02;
    public final C0R1[] A03;
    public final InterfaceC12540zE A04;
    public final C09880q8 A05;

    public static InterfaceC12540zE A01(int i) {
        return new C12530zD(i);
    }

    public final long A02(int i, int i2) {
        InterfaceC12540zE interfaceC12540zE;
        InterfaceC12540zE interfaceC12540zE2 = this.A02;
        if (interfaceC12540zE2 == null || this.A03 == null || (interfaceC12540zE = this.A04) == null) {
            return 0L;
        }
        return interfaceC12540zE.get(i2, 0L) | this.A00 | interfaceC12540zE2.get(i, 0L);
    }

    public AbstractC12520zC(C09880q8 c09880q8, C0R1[] c0r1Arr) {
        int length;
        C0R0 c0r0;
        int[] iArr;
        C0R0 c0r02;
        this.A03 = c0r1Arr;
        this.A05 = c09880q8;
        if (c0r1Arr == null || (length = c0r1Arr.length) == 0) {
            this.A02 = null;
            this.A04 = null;
            this.A00 = 0L;
            this.A01 = 0L;
            return;
        }
        if (length > 64) {
            throw C0SA.A0R("We support up to 64 listeners");
        }
        InterfaceC12540zE A01 = A01(30);
        this.A02 = A01;
        this.A04 = A01(4);
        long j = 1;
        int i = 0;
        long j2 = 0;
        long j3 = 0;
        do {
            if (this instanceof C12480z6) {
                C0Sx.A00();
                if (C0Sx.A00) {
                    C03000St.A00();
                    if (C03000St.A00) {
                        c0r02 = new C0R0(new int[]{50790401}, null);
                        iArr = c0r02.A00;
                    }
                }
                c0r02 = C0R0.A05;
                iArr = c0r02.A00;
            } else {
                boolean z = this instanceof C0z8;
                C0Sx.A00();
                boolean z2 = C0Sx.A00;
                if (z) {
                    if (z2) {
                        C03000St.A00();
                        if (C03000St.A00) {
                            new C0R0(new int[]{50790401}, null);
                        }
                    }
                    i++;
                    j <<= 1;
                } else {
                    if (z2) {
                        C03000St.A00();
                        if (C03000St.A00) {
                            c0r0 = new C0R0(new int[]{50790401}, null);
                            iArr = c0r0.A01;
                        }
                    }
                    c0r0 = C0R0.A05;
                    iArr = c0r0.A01;
                }
            }
            if (iArr != null) {
                for (int i2 : iArr) {
                    if (i2 == -1) {
                        j2 |= j;
                    } else if (i2 != -2) {
                        A01.put(i2, A01.get(i2, 0L) | j);
                    }
                    j3 |= j;
                }
            }
            i++;
            j <<= 1;
        } while (i < length);
        this.A00 = j2;
        this.A01 = j3;
        for (int i3 = 0; i3 < length; i3++) {
        }
    }
}
