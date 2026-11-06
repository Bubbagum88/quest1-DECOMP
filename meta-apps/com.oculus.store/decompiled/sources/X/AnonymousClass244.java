package X;

/* renamed from: X.244, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass244 extends C01K {
    public final int A00;
    public final int A01;
    public final EnumC428423r A02;
    public final EnumC428623t A03;
    public final String A04;
    public final boolean A05;
    public final boolean A06;

    public AnonymousClass244(EnumC428423r enumC428423r, EnumC428623t enumC428623t, String str, int i, int i2, boolean z) {
        C12060fs.A0P(enumC428423r, 5);
        C12060fs.A0P(enumC428623t, 6);
        this.A04 = str;
        this.A01 = i;
        this.A00 = i2;
        this.A06 = true;
        this.A05 = z;
        this.A02 = enumC428423r;
        this.A03 = enumC428623t;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof AnonymousClass244) {
                AnonymousClass244 anonymousClass244 = (AnonymousClass244) obj;
                if (!C12060fs.areEqual(this.A04, anonymousClass244.A04) || this.A01 != anonymousClass244.A01 || this.A00 != anonymousClass244.A00 || this.A06 != anonymousClass244.A06 || this.A05 != anonymousClass244.A05 || this.A02 != anonymousClass244.A02 || this.A03 != anonymousClass244.A03) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0C(this.A03, AnonymousClass001.A0C(this.A02, (((((((AnonymousClass000.A07(this.A04) + this.A01) * 31) + this.A00) * 31) + AnonymousClass002.A01(this.A06 ? 1 : 0)) * 31) + AnonymousClass002.A01(this.A05 ? 1 : 0)) * 31));
    }

    public final String toString() {
        String str = this.A04;
        int i = this.A01;
        int i2 = this.A00;
        boolean z = this.A06;
        boolean z2 = this.A05;
        EnumC428423r enumC428423r = this.A02;
        EnumC428623t enumC428623t = this.A03;
        StringBuilder sbA0r = AnonymousClass001.A0r("LayerSpec(name=", str);
        sbA0r.append(", widthPx=");
        sbA0r.append(i);
        sbA0r.append(", heightPx=");
        sbA0r.append(i2);
        sbA0r.append(", resizeWrapContent=");
        sbA0r.append(z);
        sbA0r.append(", hitTestable=");
        sbA0r.append(z2);
        sbA0r.append(", shape=");
        sbA0r.append(enumC428423r);
        sbA0r.append(", stereo=");
        sbA0r.append(enumC428623t);
        sbA0r.append(", themeRes=");
        sbA0r.append(0);
        return AnonymousClass002.A0r(sbA0r);
    }
}
