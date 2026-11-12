package X;

/* renamed from: X.0x6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20550x6 extends C01K {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final long A04;
    public final String A05;
    public final String A06;

    public C20550x6(String str, String str2, int i, int i2, int i3, int i4, long j) {
        C12060fs.A0P(str, 4);
        this.A02 = i;
        this.A04 = j;
        this.A01 = i2;
        this.A03 = i3;
        this.A06 = str;
        this.A00 = i4;
        this.A05 = str2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C20550x6) {
                C20550x6 c20550x6 = (C20550x6) obj;
                if (this.A02 != c20550x6.A02 || this.A04 != c20550x6.A04 || this.A01 != c20550x6.A01 || this.A03 != c20550x6.A03 || !C12060fs.areEqual(this.A06, c20550x6.A06) || this.A00 != c20550x6.A00 || !C12060fs.areEqual(this.A05, c20550x6.A05)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0F(this.A05, (AnonymousClass001.A0E(this.A06, (((AnonymousClass002.A04(this.A02 * 31, this.A04) + this.A01) * 31) + this.A03) * 31) + this.A00) * 31);
    }

    public final String toString() {
        int i = this.A02;
        long j = this.A04;
        int i2 = this.A01;
        int i3 = this.A03;
        String str = this.A06;
        int i4 = this.A00;
        String str2 = this.A05;
        StringBuilder sbA0p = AnonymousClass001.A0p("InstallInfo(startsSinceInstalled=", i);
        sbA0p.append(", recordedBootTime=");
        sbA0p.append(j);
        sbA0p.append(", startsSinceBoot=");
        sbA0p.append(i2);
        sbA0p.append(", startsSinceOsUpgrade=");
        sbA0p.append(i3);
        sbA0p.append(", osVersion=");
        sbA0p.append(str);
        sbA0p.append(", startsSinceAppUpgrade=");
        sbA0p.append(i4);
        sbA0p.append(", appVersion=");
        return AnonymousClass003.A0e(str2, sbA0p);
    }
}
