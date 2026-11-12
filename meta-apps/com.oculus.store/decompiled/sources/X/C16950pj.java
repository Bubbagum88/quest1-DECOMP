package X;

/* renamed from: X.0pj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16950pj {
    public final Long A00;
    public final String A01;

    public C16950pj(String str, Long l) {
        this.A01 = str;
        this.A00 = l;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C16950pj) {
                C16950pj c16950pj = (C16950pj) obj;
                if (!this.A01.equals(c16950pj.A01) || !C12060fs.areEqual(this.A00, c16950pj.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A07(this.A01) + AnonymousClass002.A0A(this.A00);
    }

    public final String toString() {
        String str = this.A01;
        Long l = this.A00;
        StringBuilder sbA0r = AnonymousClass001.A0r("Preference(key=", str);
        sbA0r.append(", value=");
        return AnonymousClass003.A0Y(l, sbA0r);
    }
}
