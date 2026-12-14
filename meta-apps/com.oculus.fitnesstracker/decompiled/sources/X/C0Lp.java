package X;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0Lp, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Lp {
    public List A07;
    public List A08;
    public ArrayList A05 = AnonymousClass000.A0i();
    public ArrayList A06 = AnonymousClass000.A0i();
    public double[] A0A = new double[15];
    public int A00 = 0;
    public long[] A0B = new long[15];
    public int A02 = 0;
    public byte[] A09 = new byte[20];
    public int A03 = 0;
    public int A01 = -1;
    public String A04 = null;

    public static void A00(C0Lp c0Lp, byte b) {
        int i = c0Lp.A03;
        byte[] bArr = c0Lp.A09;
        int length = bArr.length;
        if (i == length) {
            bArr = Arrays.copyOf(bArr, (int) (length * 1.4d));
            c0Lp.A09 = bArr;
        }
        int i2 = c0Lp.A03;
        c0Lp.A03 = i2 + 1;
        bArr[i2] = b;
    }

    public static void A01(C0Lp c0Lp, long j) {
        int i = c0Lp.A02;
        long[] jArr = c0Lp.A0B;
        int length = jArr.length;
        if (i == length) {
            jArr = Arrays.copyOf(jArr, (int) (length * 1.4d));
            c0Lp.A0B = jArr;
        }
        int i2 = c0Lp.A02;
        c0Lp.A02 = i2 + 1;
        jArr[i2] = j;
    }
}
