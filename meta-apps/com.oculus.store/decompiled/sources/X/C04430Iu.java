package X;

/* renamed from: X.0Iu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04430Iu {
    public final int A00;
    public final int A01;
    public final int A02;
    public final long A03;
    public final long A04;
    public final boolean A05;

    public C04430Iu(int i, int i2, int i3, long j, long j2, boolean z) {
        this.A04 = j;
        this.A03 = j2;
        this.A02 = i;
        this.A01 = i2;
        this.A05 = z;
        this.A00 = i3;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C04430Iu c04430Iu = (C04430Iu) obj;
                if (this.A04 != c04430Iu.A04 || this.A03 != c04430Iu.A03) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((int) this.A04) * 31) + ((int) this.A03);
    }

    public final String toString() {
        String str = String.format("<S t=\"%d\" d=\"%d\"/>", Long.valueOf(this.A04), Long.valueOf(this.A03));
        return this.A05 ? AbstractC10410d4.A0G(str, " (p) ") : str;
    }
}
