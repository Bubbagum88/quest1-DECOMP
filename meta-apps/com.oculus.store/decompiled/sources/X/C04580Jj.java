package X;

/* renamed from: X.0Jj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04580Jj {
    public final String A00;
    public final String A01;
    public final String A02;

    public C04580Jj(String str, String str2, String str3) {
        this.A01 = str;
        this.A02 = str2;
        this.A00 = str3;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C04580Jj c04580Jj = (C04580Jj) obj;
                if (!AbstractC006402v.A00(this.A01, c04580Jj.A01) || !AbstractC006402v.A00(this.A02, c04580Jj.A02) || !AbstractC006402v.A00(this.A00, c04580Jj.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA07 = (AnonymousClass000.A07(this.A01) + AnonymousClass002.A0G(this.A02)) * 31;
        String str = this.A00;
        return iA07 + (str != null ? str.hashCode() : 0);
    }
}
