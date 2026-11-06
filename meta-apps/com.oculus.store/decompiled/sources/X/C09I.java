package X;

/* renamed from: X.09I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09I {
    public final float A00;
    public final float A01;
    public final long A02;
    public final long A03;
    public final long A04;

    public C09I(float f, float f2, long j, long j2, long j3) {
        this.A04 = j3;
        this.A03 = j2;
        this.A02 = j;
        this.A01 = f2;
        this.A00 = f;
    }

    public C09I(C09Y c09y) {
        long j = c09y.A04;
        long j2 = c09y.A03;
        long j3 = c09y.A02;
        float f = c09y.A01;
        float f2 = c09y.A00;
        this.A04 = j;
        this.A03 = j2;
        this.A02 = j3;
        this.A01 = f;
        this.A00 = f2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C09I) {
                C09I c09i = (C09I) obj;
                if (this.A04 != c09i.A04 || this.A03 != c09i.A03 || this.A02 != c09i.A02 || this.A01 != c09i.A01 || this.A00 != c09i.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        long j = this.A04;
        int iA04 = AnonymousClass002.A04(AnonymousClass002.A04(((int) (j ^ (j >>> 32))) * 31, this.A03), this.A02);
        float f = this.A01;
        int iFloatToIntBits = (iA04 + (f != 0.0f ? Float.floatToIntBits(f) : 0)) * 31;
        float f2 = this.A00;
        return iFloatToIntBits + (f2 != 0.0f ? Float.floatToIntBits(f2) : 0);
    }
}
