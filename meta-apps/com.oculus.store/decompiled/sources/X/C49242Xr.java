package X;

/* renamed from: X.2Xr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49242Xr extends C2YF {
    public final C2Y8 A00;
    public final String A01;

    public C49242Xr(C2Y8 keyUri, String variant) {
        this.A01 = variant;
        this.A00 = keyUri;
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C49242Xr)) {
            return false;
        }
        C49242Xr c49242Xr = (C49242Xr) o;
        return c49242Xr.A01.equals(this.A01) && c49242Xr.A00.equals(this.A00);
    }

    public final int hashCode() {
        return AnonymousClass002.A0C(C49242Xr.class, this.A01, this.A00);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("LegacyKmsAead Parameters (keyUri: ");
        sbA0o.append(this.A01);
        sbA0o.append(", variant: ");
        return AnonymousClass003.A0Y(this.A00, sbA0o);
    }
}
