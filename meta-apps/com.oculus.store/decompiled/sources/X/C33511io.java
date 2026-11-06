package X;

/* renamed from: X.1io, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33511io {
    public C1fF A00;
    public String A01;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C33511io) {
                C33511io c33511io = (C33511io) obj;
                if (!C12060fs.areEqual(this.A01, c33511io.A01) || this.A00 != c33511io.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A00, AnonymousClass000.A07(this.A01));
    }

    public final String toString() {
        String str = this.A01;
        C1fF c1fF = this.A00;
        StringBuilder sbA0r = AnonymousClass001.A0r("IdAndState(id=", str);
        sbA0r.append(", state=");
        return AnonymousClass003.A0Y(c1fF, sbA0r);
    }
}
