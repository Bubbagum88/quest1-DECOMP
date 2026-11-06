package X;

/* renamed from: X.0kW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14350kW {
    public final boolean A00;

    public C14350kW(boolean z) {
        this.A00 = z;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C14350kW) && this.A00 == ((C14350kW) obj).A00);
    }

    public final int hashCode() {
        return AnonymousClass002.A01(this.A00 ? 1 : 0);
    }

    public final String toString() {
        return AnonymousClass002.A0r(AnonymousClass001.A0s("CometRelayCachedResponseMetadata(isExpired=", this.A00));
    }
}
