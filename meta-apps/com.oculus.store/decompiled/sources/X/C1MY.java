package X;

/* renamed from: X.1MY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MY {
    public int A00;
    public long A01;
    public long A02;
    public String A03;
    public C1MJ A04;
    public C1K4 A05;
    public C1N8 A06;
    public C1K2 A07;
    public C1MK A08;
    public C1MK A09;
    public C1MK A0A;
    public C1K6 A0B;
    public C1MU A0C;

    public C1MY(C1MK c1mk) {
        this.A00 = -1;
        this.A07 = c1mk.A07;
        this.A06 = c1mk.A06;
        this.A00 = c1mk.A00;
        this.A03 = c1mk.A03;
        this.A04 = c1mk.A04;
        this.A05 = c1mk.A05.A05();
        this.A0B = c1mk.A0B;
        this.A09 = c1mk.A09;
        this.A08 = c1mk.A08;
        this.A0A = c1mk.A0A;
        this.A02 = c1mk.A02;
        this.A01 = c1mk.A01;
        this.A0C = c1mk.A0C;
    }

    public static void A00(String str, C1MK c1mk) {
        if (c1mk.A0B != null) {
            throw new IllegalArgumentException(AbstractC10410d4.A0G(str, ".body != null"));
        }
        if (c1mk.A09 != null) {
            throw new IllegalArgumentException(AbstractC10410d4.A0G(str, ".networkResponse != null"));
        }
        if (c1mk.A08 != null) {
            throw new IllegalArgumentException(AbstractC10410d4.A0G(str, ".cacheResponse != null"));
        }
        if (c1mk.A0A != null) {
            throw new IllegalArgumentException(AbstractC10410d4.A0G(str, ".priorResponse != null"));
        }
    }

    public final C1MK A01() {
        if (this.A07 == null) {
            throw new IllegalStateException("request == null");
        }
        if (this.A06 == null) {
            throw new IllegalStateException("protocol == null");
        }
        int i = this.A00;
        if (i < 0) {
            throw new IllegalStateException(AbstractC10410d4.A0C("code < 0: ", i));
        }
        if (this.A03 != null) {
            return new C1MK(this);
        }
        throw new IllegalStateException("message == null");
    }

    public C1MY() {
        this.A00 = -1;
        this.A05 = new C1K4();
    }
}
