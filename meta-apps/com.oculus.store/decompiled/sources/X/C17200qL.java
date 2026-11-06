package X;

/* renamed from: X.0qL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17200qL extends C01K {
    public final int A00;
    public final int A01;
    public final String A02;
    public final String A03;

    public C17200qL(int i, int i2, String str, String str2) {
        C12060fs.A0P(str, 2);
        this.A00 = i;
        this.A01 = i2;
        this.A02 = str;
        this.A03 = str2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C17200qL) {
                C17200qL c17200qL = (C17200qL) obj;
                if (this.A00 != c17200qL.A00 || this.A01 != c17200qL.A01 || !C12060fs.areEqual(this.A02, c17200qL.A02) || !C12060fs.areEqual(this.A03, c17200qL.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0E(this.A02, ((this.A00 * 31) + this.A01) * 31) + AnonymousClass002.A0F(this.A03);
    }

    public final String toString() {
        int i = this.A00;
        int i2 = this.A01;
        String str = this.A02;
        String str2 = this.A03;
        StringBuilder sbA0p = AnonymousClass001.A0p("QplSpec(qpl_marker_id=", i);
        sbA0p.append(", sampling_rate_per_million=");
        sbA0p.append(i2);
        sbA0p.append(", scenario_name=");
        sbA0p.append(str);
        sbA0p.append(", target_process_name=");
        return AnonymousClass003.A0e(str2, sbA0p);
    }
}
