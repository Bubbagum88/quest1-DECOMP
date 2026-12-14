package X;

/* renamed from: X.0ZV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0ZV {
    public Boolean A00;
    public Integer A02 = null;
    public String A03 = null;
    public Double A01 = null;
    public String A05 = null;
    public String A04 = null;
    public String A06 = null;

    public /* synthetic */ C0ZV(Double d, Integer num, String str, String str2, String str3, String str4, C02910Rs c02910Rs, int i) {
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0ZV) {
                C0ZV c0zv = (C0ZV) obj;
                if (!C02940Rv.A0D(this.A02, c0zv.A02) || !C02940Rv.A0D(this.A03, c0zv.A03) || !C02940Rv.A0D(this.A01, c0zv.A01) || !C02940Rv.A0D(this.A05, c0zv.A05) || !C02940Rv.A0D(this.A04, c0zv.A04) || !C02940Rv.A0D(this.A06, c0zv.A06)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int A02 = AnonymousClass000.A02(this.A02) * 31;
        String str = this.A03;
        int hashCode = (((A02 + (str == null ? 0 : str.hashCode())) * 31) + AnonymousClass000.A02(this.A01)) * 31;
        String str2 = this.A05;
        int hashCode2 = (hashCode + (str2 == null ? 0 : str2.hashCode())) * 31;
        String str3 = this.A04;
        int hashCode3 = (hashCode2 + (str3 == null ? 0 : str3.hashCode())) * 31;
        String str4 = this.A06;
        return hashCode3 + (str4 != null ? str4.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("CaptionSurfaceBuilder(duration=");
        A0O.append(this.A02);
        A0O.append(", caption=");
        A0O.append(this.A03);
        A0O.append(", captionTextSize=");
        A0O.append(this.A01);
        A0O.append(", captionTextColor=");
        A0O.append(this.A05);
        A0O.append(", captionBGColor=");
        A0O.append(this.A04);
        A0O.append(", captionWindowColor=");
        A0O.append(this.A06);
        return AnonymousClass000.A0J(A0O, ')');
    }

    public C0ZV() {
    }
}
