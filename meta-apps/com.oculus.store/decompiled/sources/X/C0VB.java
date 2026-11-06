package X;

/* renamed from: X.0VB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0VB {
    public final long A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final C0PM A04;
    public final boolean A05;
    public final boolean A06;
    public final boolean A07;
    public final boolean A08;
    public final boolean A09;

    public C0VB(C0PM c0pm, long j, long j2, long j3, long j4, boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        this.A04 = c0pm;
        this.A03 = j;
        this.A02 = j2;
        this.A01 = j3;
        this.A00 = j4;
        this.A09 = z;
        this.A06 = z2;
        this.A07 = z3;
        this.A08 = z4;
        this.A05 = z5;
    }

    public final C0VB A00(long j) {
        return j == this.A02 ? this : new C0VB(this.A04, this.A03, j, this.A01, this.A00, this.A09, this.A06, this.A07, this.A08, this.A05);
    }

    public final C0VB A01(long j) {
        return j == this.A03 ? this : new C0VB(this.A04, j, this.A02, this.A01, this.A00, this.A09, this.A06, this.A07, this.A08, this.A05);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0VB c0vb = (C0VB) obj;
                if (this.A03 != c0vb.A03 || this.A02 != c0vb.A02 || this.A01 != c0vb.A01 || this.A00 != c0vb.A00 || this.A09 != c0vb.A09 || this.A06 != c0vb.A06 || this.A07 != c0vb.A07 || this.A08 != c0vb.A08 || this.A05 != c0vb.A05 || !AbstractC006402v.A00(this.A04, c0vb.A04)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((((((((((((((AnonymousClass003.A0A(this.A04) + ((int) this.A03)) * 31) + ((int) this.A02)) * 31) + ((int) this.A01)) * 31) + ((int) this.A00)) * 31) + (this.A09 ? 1 : 0)) * 31) + (this.A06 ? 1 : 0)) * 31) + (this.A07 ? 1 : 0)) * 31) + (this.A08 ? 1 : 0)) * 31) + (this.A05 ? 1 : 0);
    }

    public C0VB(C0PM c0pm, long j, long j2, long j3, long j4, boolean z) {
        this.A04 = c0pm;
        this.A03 = j;
        this.A01 = j2;
        this.A02 = j3;
        this.A00 = j4;
        this.A07 = true;
        this.A05 = z;
        this.A06 = false;
        this.A08 = false;
        this.A09 = false;
    }
}
