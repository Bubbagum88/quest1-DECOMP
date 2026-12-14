package X;

/* renamed from: X.1ET, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1ET {
    public static int A05(int i, long j) {
        return i + C1E4.A01((j >> 63) ^ (j << 1));
    }

    public static int A04(int i) {
        return C1E4.A00(i << 3);
    }

    public static void A07(C1E4 c1e4, int i, int i2) {
        c1e4.A07((i << 3) | 5);
        c1e4.A05(i2);
    }

    public static void A08(C1E4 c1e4, int i, long j) {
        c1e4.A07((i << 3) | 1);
        c1e4.A08(j);
    }

    public static void A09(C1E4 c1e4, int i, long j) {
        c1e4.A07(i << 3);
        c1e4.A09(j);
    }

    public static int A06(AbstractC15371Au abstractC15371Au) {
        int A03 = abstractC15371Au.A03();
        return C1E4.A00(A03) + A03;
    }
}
