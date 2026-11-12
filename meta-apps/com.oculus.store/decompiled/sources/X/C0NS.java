package X;

import android.net.Uri;

/* renamed from: X.0NS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NS {
    public static final Object A0G = AnonymousClass000.A0b();
    public static final C0LI A0H;
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public long A04;
    public long A05;
    public long A06;
    public long A07;
    public C09I A08;
    public Object A0A;

    @Deprecated
    public Object A0B;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public Object A0C = A0G;
    public C0LI A09 = A0H;

    static {
        C0LE c0le = new C0LE();
        c0le.A0A = "androidx.media3.common.Timeline";
        c0le.A01 = Uri.EMPTY;
        A0H = c0le.A00();
    }

    public final void A00(C09I c09i, C0LI c0li, Object obj, Object obj2, int i, long j, long j2, long j3, long j4, long j5, long j6, boolean z, boolean z2) {
        C0L3 c0l3;
        this.A0C = obj;
        this.A09 = c0li != null ? c0li : A0H;
        this.A0B = (c0li == null || (c0l3 = c0li.A03) == null) ? null : c0l3.A04;
        this.A0A = obj2;
        this.A06 = j;
        this.A07 = j2;
        this.A04 = j3;
        this.A0F = z;
        this.A0D = z2;
        this.A08 = c09i;
        this.A02 = j4;
        this.A03 = j5;
        this.A00 = 0;
        this.A01 = i;
        this.A05 = j6;
        this.A0E = false;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass().equals(obj.getClass())) {
                C0NS c0ns = (C0NS) obj;
                if (!AbstractC006402v.A00(this.A0C, c0ns.A0C) || !AbstractC006402v.A00(this.A09, c0ns.A09) || !AbstractC006402v.A00(this.A0A, c0ns.A0A) || !AbstractC006402v.A00(this.A08, c0ns.A08) || this.A06 != c0ns.A06 || this.A07 != c0ns.A07 || this.A04 != c0ns.A04 || this.A0F != c0ns.A0F || this.A0D != c0ns.A0D || this.A0E != c0ns.A0E || this.A02 != c0ns.A02 || this.A03 != c0ns.A03 || this.A00 != c0ns.A00 || this.A01 != c0ns.A01 || this.A05 != c0ns.A05) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA04 = (((AnonymousClass002.A04(AnonymousClass002.A04((((((AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04((((AnonymousClass001.A0C(this.A09, (217 + this.A0C.hashCode()) * 31) + AnonymousClass002.A0A(this.A0A)) * 31) + AnonymousClass001.A0A(this.A08)) * 31, this.A06), this.A07), this.A04) + (this.A0F ? 1 : 0)) * 31) + (this.A0D ? 1 : 0)) * 31) + (this.A0E ? 1 : 0)) * 31, this.A02), this.A03) + this.A00) * 31) + this.A01) * 31;
        long j = this.A05;
        return iA04 + ((int) (j ^ (j >>> 32)));
    }
}
