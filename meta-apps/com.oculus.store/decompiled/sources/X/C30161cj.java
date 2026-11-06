package X;

/* renamed from: X.1cj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30161cj {
    public final String A00;
    public final String A01;

    public C30161cj(String str, String str2) {
        this.A01 = str;
        this.A00 = str2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C30161cj) {
                C30161cj c30161cj = (C30161cj) obj;
                if (!C12060fs.areEqual(this.A01, c30161cj.A01) || !C12060fs.areEqual(this.A00, c30161cj.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA0F = AnonymousClass002.A0F(this.A01) * 31;
        String str = this.A00;
        return iA0F + (str != null ? str.hashCode() : 0);
    }

    public final String toString() {
        return AbstractC10410d4.A0Y("PTTPayloadResponse(response=", this.A01, ", error=", this.A00, ")");
    }

    public C30161cj() {
        this(null, null);
    }
}
