package X;

/* renamed from: X.1Sh, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Sh {
    public final C1TR A00;
    public final boolean A01;

    public C1Sh(C1TR c1tr, boolean z) {
        this.A00 = c1tr;
        this.A01 = z;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1Sh) {
                C1Sh c1Sh = (C1Sh) obj;
                if (!this.A00.equals(c1Sh.A00) || this.A01 != c1Sh.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A05(this.A00) + AnonymousClass002.A01(this.A01 ? 1 : 0);
    }

    public final String toString() {
        C1TR c1tr = this.A00;
        return AnonymousClass003.A0g(", unifiedRouteEnabled=", AnonymousClass000.A0n(c1tr, "MRDictationStartConfiguration(dictationConfig="), this.A01);
    }
}
