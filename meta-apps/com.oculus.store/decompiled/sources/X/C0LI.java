package X;

/* renamed from: X.0LI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LI {
    public static final C0LI A08 = new C0LE().A00();
    public final C0LO A00;

    @Deprecated
    public final C05020Lb A01;
    public final C09I A02;
    public final C0L3 A03;

    @Deprecated
    public final C0L3 A04;
    public final C05050Le A05;
    public final C2UC A06;
    public final String A07;

    public C0LI(C05020Lb c05020Lb, C09I c09i, C0L3 c0l3, C05050Le c05050Le, C2UC c2uc, String str) {
        this.A07 = str;
        this.A03 = c0l3;
        this.A04 = c0l3;
        this.A02 = c09i;
        this.A06 = c2uc;
        this.A00 = c05020Lb;
        this.A01 = c05020Lb;
        this.A05 = c05050Le;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0LI) {
                C0LI c0li = (C0LI) obj;
                if (!AbstractC006402v.A00(this.A07, c0li.A07) || !this.A00.equals(c0li.A00) || !AbstractC006402v.A00(this.A03, c0li.A03) || !AbstractC006402v.A00(this.A02, c0li.A02) || !AbstractC006402v.A00(this.A06, c0li.A06) || !AbstractC006402v.A00(this.A05, c0li.A05)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A05, AnonymousClass001.A0C(this.A06, AnonymousClass001.A0C(this.A00, AnonymousClass001.A0C(this.A02, (AnonymousClass000.A07(this.A07) + AnonymousClass002.A0B(this.A03)) * 31))));
    }
}
