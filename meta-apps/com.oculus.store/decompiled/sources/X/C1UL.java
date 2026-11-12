package X;

/* renamed from: X.1UL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1UL {
    public final C1VO A00;
    public final Integer A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final String A06;

    public C1UL(C1VO c1vo, Integer num, String str, long j, long j2, long j3, long j4) {
        this.A06 = str;
        this.A00 = c1vo;
        this.A04 = j;
        this.A02 = j2;
        this.A03 = j3;
        this.A05 = j4;
        this.A01 = num;
    }

    public static String A00(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
            case 1:
                return "FULL";
            case 2:
                return "PATCH";
            default:
                return "IN_PLACE_UPDATE";
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1UL) {
                C1UL c1ul = (C1UL) obj;
                if (!C12060fs.areEqual(this.A06, c1ul.A06) || !C12060fs.areEqual(this.A00, c1ul.A00) || this.A04 != c1ul.A04 || this.A02 != c1ul.A02 || this.A03 != c1ul.A03 || this.A05 != c1ul.A05 || this.A01 != c1ul.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA04 = AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04(((AnonymousClass002.A0F(this.A06) * 31) + AnonymousClass001.A0A(this.A00)) * 31, this.A04), this.A02), this.A03), this.A05);
        Integer num = this.A01;
        return iA04 + A00(num).hashCode() + num.intValue();
    }

    public final String toString() {
        String str = this.A06;
        C1VO c1vo = this.A00;
        long j = this.A04;
        long j2 = this.A02;
        long j3 = this.A03;
        long j4 = this.A05;
        Integer num = this.A01;
        StringBuilder sbA0r = AnonymousClass001.A0r("PackageInstallSession(uuid=", str);
        sbA0r.append(", packageInfo=");
        sbA0r.append(c1vo);
        sbA0r.append(", downloadedBytes=");
        sbA0r.append(j);
        sbA0r.append(", downloadBytes=");
        sbA0r.append(j2);
        sbA0r.append(", downloadSpeed=");
        sbA0r.append(j3);
        sbA0r.append(", installETA=");
        sbA0r.append(j4);
        sbA0r.append(", updateType=");
        return AnonymousClass003.A0e(A00(num), sbA0r);
    }
}
