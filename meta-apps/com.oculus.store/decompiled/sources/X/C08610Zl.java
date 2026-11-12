package X;

/* renamed from: X.0Zl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08610Zl {
    public int A00;
    public long A01;
    public long A02;
    public long A03;
    public long A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public final C0M7 A0C;

    public C08610Zl(C0M7 c0m7) {
        this.A0C = c0m7;
    }

    public static void A00(C08610Zl c08610Zl, int i) {
        long j = c08610Zl.A04;
        if (j != -9223372036854775807L) {
            long j2 = c08610Zl.A01;
            long j3 = c08610Zl.A03;
            if (j2 != j3) {
                int i2 = (int) (j2 - j3);
                c08610Zl.A0C.AL3(null, c08610Zl.A0B ? 1 : 0, i2, i, j);
            }
        }
    }
}
