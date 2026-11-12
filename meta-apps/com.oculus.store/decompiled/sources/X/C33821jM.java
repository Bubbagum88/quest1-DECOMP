package X;

/* renamed from: X.1jM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33821jM {
    public final int A00;
    public final int A01;
    public final String A02;

    public C33821jM(String str, int i, int i2) {
        C12060fs.A0P(str, 0);
        this.A02 = str;
        this.A00 = i;
        this.A01 = i2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C33821jM) {
                C33821jM c33821jM = (C33821jM) obj;
                if (!this.A02.equals(c33821jM.A02) || this.A00 != c33821jM.A00 || this.A01 != c33821jM.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((AnonymousClass000.A07(this.A02) + this.A00) * 31) + this.A01;
    }

    public final String toString() {
        String str = this.A02;
        int i = this.A00;
        int i2 = this.A01;
        StringBuilder sbA0r = AnonymousClass001.A0r("SystemIdInfo(workSpecId=", str);
        sbA0r.append(", generation=");
        sbA0r.append(i);
        sbA0r.append(", systemId=");
        sbA0r.append(i2);
        return AnonymousClass002.A0r(sbA0r);
    }
}
