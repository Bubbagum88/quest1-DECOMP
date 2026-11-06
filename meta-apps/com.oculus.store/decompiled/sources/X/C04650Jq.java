package X;

/* renamed from: X.0Jq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04650Jq {
    public static final C04650Jq A0Q = new C04650Jq(new C04660Jr());
    public int A00;
    public final int A01;
    public final int A02;
    public final String A03;
    public final String A04;
    public final String A05;
    public final String A06;
    public final String A07;
    public final String A08;
    public final String A09;
    public final String A0A;
    public final String A0B;
    public final String A0C;
    public final String A0D;
    public final boolean A0E;
    public final boolean A0F;
    public final boolean A0G;
    public final boolean A0H;
    public final boolean A0I;
    public final boolean A0J;
    public final boolean A0K;
    public final boolean A0L;
    public final boolean A0M;
    public final boolean A0N;
    public final boolean A0O;
    public final boolean A0P;

    public C04650Jq(C04660Jr c04660Jr) {
        this.A0A = c04660Jr.A09;
        this.A0M = c04660Jr.A0L;
        this.A0N = c04660Jr.A0M;
        this.A0J = c04660Jr.A0I;
        this.A0I = c04660Jr.A0H;
        this.A0H = c04660Jr.A0G;
        this.A0G = c04660Jr.A0F;
        this.A0F = c04660Jr.A0E;
        this.A0E = c04660Jr.A0D;
        this.A0O = c04660Jr.A0N;
        this.A08 = c04660Jr.A07;
        this.A09 = c04660Jr.A08;
        this.A07 = c04660Jr.A06;
        this.A0B = c04660Jr.A0A;
        this.A05 = c04660Jr.A04;
        this.A0L = c04660Jr.A0K;
        this.A02 = c04660Jr.A01;
        this.A0K = c04660Jr.A0J;
        this.A0P = c04660Jr.A0O;
        this.A06 = c04660Jr.A05;
        this.A03 = c04660Jr.A02;
        this.A04 = c04660Jr.A03;
        this.A0D = c04660Jr.A0C;
        this.A0C = c04660Jr.A0B;
        this.A01 = c04660Jr.A00;
    }

    public static C04650Jq A00(C0SU c0su) {
        if (c0su != null) {
            Object obj = c0su.A0V;
            if (obj instanceof C04650Jq) {
                return (C04650Jq) obj;
            }
        }
        return A0Q;
    }

    public final boolean equals(Object obj) {
        int i;
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C04650Jq c04650Jq = (C04650Jq) obj;
                int i2 = this.A00;
                if ((i2 == 0 || (i = c04650Jq.A00) == 0 || i2 == i) && AbstractC006402v.A00(this.A0A, c04650Jq.A0A) && this.A0M == c04650Jq.A0M && this.A0N == c04650Jq.A0N && this.A0J == c04650Jq.A0J && this.A0I == c04650Jq.A0I && this.A0H == c04650Jq.A0H && this.A0G == c04650Jq.A0G && this.A0F == c04650Jq.A0F && this.A0E == c04650Jq.A0E && this.A0O == c04650Jq.A0O && AbstractC006402v.A00(this.A08, c04650Jq.A08) && AbstractC006402v.A00(this.A09, c04650Jq.A09) && AbstractC006402v.A00(this.A07, c04650Jq.A07) && AbstractC006402v.A00(this.A0B, c04650Jq.A0B) && AbstractC006402v.A00(this.A05, c04650Jq.A05) && this.A0L == c04650Jq.A0L && this.A02 == c04650Jq.A02 && this.A0K == c04650Jq.A0K && this.A0P == c04650Jq.A0P && AbstractC006402v.A00(this.A06, c04650Jq.A06) && AbstractC006402v.A00(this.A03, c04650Jq.A03) && AbstractC006402v.A00(this.A04, c04650Jq.A04) && AbstractC006402v.A00(this.A0D, c04650Jq.A0D) && AbstractC006402v.A00(this.A0C, c04650Jq.A0C) && this.A01 == c04650Jq.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int iA0F = (((((((((((((((((((((((((((((((((((((((((((((527 + AnonymousClass002.A0F(this.A0A)) * 31) + (this.A0M ? 1 : 0)) * 31) + (this.A0N ? 1 : 0)) * 31) + (this.A0J ? 1 : 0)) * 31) + (this.A0I ? 1 : 0)) * 31) + (this.A0H ? 1 : 0)) * 31) + (this.A0G ? 1 : 0)) * 31) + (this.A0F ? 1 : 0)) * 31) + (this.A0E ? 1 : 0)) * 31) + (this.A0O ? 1 : 0)) * 31) + AnonymousClass002.A0F(this.A08)) * 31) + AnonymousClass002.A0F(this.A09)) * 31) + AnonymousClass002.A0F(this.A07)) * 31) + AnonymousClass002.A0F(this.A0B)) * 31) + AnonymousClass002.A0F(this.A05)) * 31) + (this.A0L ? 1 : 0)) * 31) + this.A02) * 31) + (this.A0K ? 1 : 0)) * 31) + (this.A0P ? 1 : 0)) * 31) + AnonymousClass002.A0F(this.A06)) * 31) + AnonymousClass002.A0F(this.A03)) * 31) + AnonymousClass002.A0F(this.A04)) * 31) + AnonymousClass002.A0F(this.A0D)) * 31;
        String str = this.A0C;
        int iHashCode = ((iA0F + (str != null ? str.hashCode() : 0)) * 31) + this.A01;
        this.A00 = iHashCode;
        return iHashCode;
    }
}
