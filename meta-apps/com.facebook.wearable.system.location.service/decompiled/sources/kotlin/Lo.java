package kotlin;

/* loaded from: classes.dex */
public abstract class Lo {
    public static int A06(int i, long j) {
        return i + AbstractC00758c.A04((j >> 63) ^ (j << 1));
    }

    public static int A05(int i) {
        return AbstractC00758c.A03(i << 3);
    }

    public static void A08(AbstractC00758c abstractC00758c, int i) {
        abstractC00758c.A06((i << 3) | 2);
    }

    public static void A09(AbstractC00758c abstractC00758c, int i, int i2) {
        abstractC00758c.A06(i << 3);
        if (i2 >= 0) {
            abstractC00758c.A06(i2);
        } else {
            abstractC00758c.A08(i2);
        }
    }

    public static void A0A(AbstractC00758c abstractC00758c, int i, int i2) {
        abstractC00758c.A06((i << 3) | 5);
        abstractC00758c.A05(i2);
    }

    public static void A0B(AbstractC00758c abstractC00758c, int i, long j) {
        abstractC00758c.A06(i << 3);
        abstractC00758c.A08(j);
    }

    public static void A0C(AbstractC00758c abstractC00758c, int i, long j) {
        abstractC00758c.A06((i << 3) | 1);
        abstractC00758c.A07(j);
    }

    public static int A07(AbstractC0141Ll abstractC0141Ll) {
        int A05 = abstractC0141Ll.A05();
        return AbstractC00758c.A03(A05) + A05;
    }
}
