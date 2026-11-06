package X;

/* renamed from: X.2M0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2M0 {
    public final String A00;
    public final String A01;

    public C2M0(String str, String str2) {
        C12060fs.A0P(str, 0);
        this.A00 = str;
        this.A01 = str2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C2M0) {
                C2M0 c2m0 = (C2M0) obj;
                if (!this.A00.equals(c2m0.A00) || !C12060fs.areEqual(this.A01, c2m0.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A07(this.A00) + AnonymousClass002.A0F(this.A01);
    }

    public final String toString() {
        return AbstractC10410d4.A0Y("TextEffectEntry(name=", this.A00, ", props=", this.A01, ")");
    }
}
