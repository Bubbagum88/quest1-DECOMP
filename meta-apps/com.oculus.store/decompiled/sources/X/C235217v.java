package X;

/* renamed from: X.17v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C235217v extends C01K {
    public final String A00;
    public final String A01;

    public C235217v(String str, String str2) {
        this.A00 = str;
        this.A01 = str2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C235217v) {
                C235217v c235217v = (C235217v) obj;
                if (!C12060fs.areEqual(this.A00, c235217v.A00) || !C12060fs.areEqual(this.A01, c235217v.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A07(this.A00) + AnonymousClass002.A0F(this.A01);
    }
}
