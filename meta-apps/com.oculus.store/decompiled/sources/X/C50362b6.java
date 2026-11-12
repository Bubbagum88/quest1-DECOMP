package X;

import java.lang.reflect.Array;
import java.util.Arrays;

/* renamed from: X.2b6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50362b6 {
    public final short[] A00 = new short[2];
    public final short[] A01;
    public final short[][] A02;
    public final short[][] A03;
    public final /* synthetic */ C50352b5 A04;
    public final /* synthetic */ C50352b5 A05;

    public C50362b6(C50352b5 c50352b5) {
        this.A05 = c50352b5;
        this.A04 = c50352b5;
        Class cls = Short.TYPE;
        this.A02 = (short[][]) Array.newInstance((Class<?>) cls, 16, 8);
        this.A03 = (short[][]) Array.newInstance((Class<?>) cls, 16, 8);
        this.A01 = new short[256];
    }

    public final int A00(int i) {
        int length;
        int length2;
        C50382b8 c50382b8 = this.A05.A06;
        short[] sArr = this.A00;
        if (c50382b8.A00(sArr, 0) == 0) {
            short[] sArr2 = this.A02[i];
            int iA00 = 1;
            do {
                iA00 = c50382b8.A00(sArr2, iA00) | (iA00 << 1);
                length2 = sArr2.length;
            } while (iA00 < length2);
            return (iA00 - length2) + 2;
        }
        if (c50382b8.A00(sArr, 1) != 0) {
            short[] sArr3 = this.A01;
            int iA002 = 1;
            do {
                iA002 = c50382b8.A00(sArr3, iA002) | (iA002 << 1);
            } while (iA002 < 256);
            return (iA002 - 256) + 18;
        }
        short[] sArr4 = this.A03[i];
        int iA003 = 1;
        do {
            iA003 = c50382b8.A00(sArr4, iA003) | (iA003 << 1);
            length = sArr4.length;
        } while (iA003 < length);
        return (iA003 - length) + 10;
    }

    public final void A01() {
        int length;
        Arrays.fill(this.A00, (short) 1024);
        int i = 0;
        while (true) {
            short[][] sArr = this.A02;
            length = sArr.length;
            if (i >= length) {
                break;
            }
            Arrays.fill(sArr[i], (short) 1024);
            i++;
        }
        for (int i2 = 0; i2 < length; i2++) {
            Arrays.fill(this.A03[i2], (short) 1024);
        }
        Arrays.fill(this.A01, (short) 1024);
    }
}
