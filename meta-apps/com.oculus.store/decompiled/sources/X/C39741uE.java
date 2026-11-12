package X;

/* renamed from: X.1uE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39741uE {
    public static final C39741uE A02 = new C39741uE("UNKNOWN", null);
    public final String A00;
    public final String A01;

    public C39741uE(String str, String str2) {
        this.A00 = str;
        this.A01 = str2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C39741uE) {
                C39741uE c39741uE = (C39741uE) obj;
                if (!this.A00.equals(c39741uE.A00) || !C12060fs.areEqual(this.A01, c39741uE.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iHashCode = this.A00.hashCode() * 31;
        String str = this.A01;
        return iHashCode + (str == null ? 0 : str.hashCode());
    }

    public final String toString() {
        return this.A00;
    }
}
