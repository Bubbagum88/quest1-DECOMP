package X;

/* renamed from: X.065, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass065 {
    public final String A00;
    public final C11300eX A01;

    public AnonymousClass065(String str, C11300eX c11300eX) {
        this.A00 = str;
        this.A01 = c11300eX;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof AnonymousClass065) {
                AnonymousClass065 anonymousClass065 = (AnonymousClass065) obj;
                if (!this.A00.equals(anonymousClass065.A00) || !this.A01.equals(anonymousClass065.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A01, AnonymousClass000.A07(this.A00));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("MatchGroup(value=");
        sbA0o.append(this.A00);
        sbA0o.append(", range=");
        return AnonymousClass003.A0X(this.A01, sbA0o);
    }
}
