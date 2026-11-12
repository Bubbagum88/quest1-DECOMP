package X;

import android.net.Uri;

/* renamed from: X.0Kx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C04980Kx {
    public final int A00;
    public final int A01;
    public final Uri A02;
    public final String A03;
    public final String A04;
    public final String A05;
    public final String A06;

    public C04980Kx(Uri uri, String str, String str2, String str3, String str4, int i, int i2) {
        this.A02 = uri;
        this.A06 = str4;
        this.A05 = str3;
        this.A01 = i2;
        this.A00 = i;
        this.A04 = str2;
        this.A03 = str;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C04980Kx) {
                C04980Kx c04980Kx = (C04980Kx) obj;
                if (!this.A02.equals(c04980Kx.A02) || !AbstractC006402v.A00(this.A06, c04980Kx.A06) || !AbstractC006402v.A00(this.A05, c04980Kx.A05) || this.A01 != c04980Kx.A01 || this.A00 != c04980Kx.A00 || !AbstractC006402v.A00(this.A04, c04980Kx.A04) || !AbstractC006402v.A00(this.A03, c04980Kx.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA05 = (((((((((AnonymousClass000.A05(this.A02) + AnonymousClass002.A0F(this.A06)) * 31) + AnonymousClass002.A0F(this.A05)) * 31) + this.A01) * 31) + this.A00) * 31) + AnonymousClass002.A0F(this.A04)) * 31;
        String str = this.A03;
        return iA05 + (str != null ? str.hashCode() : 0);
    }
}
