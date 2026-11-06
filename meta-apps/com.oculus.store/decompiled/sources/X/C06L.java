package X;

/* renamed from: X.06L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06L extends C01K {
    public final int A00;
    public final String A01;

    public C06L(String str, int i) {
        this.A01 = str;
        this.A00 = i;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C06L) {
                C06L c06l = (C06L) obj;
                if (!C12060fs.areEqual(this.A01, c06l.A01) || this.A00 != c06l.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (AnonymousClass002.A0F(this.A01) * 31) + this.A00;
    }
}
