package X;

/* renamed from: X.19w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C239119w implements C1CC {
    public final boolean A00;

    public C239119w(boolean z) {
        this.A00 = z;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C239119w) && this.A00 == ((C239119w) obj).A00);
    }

    public final int hashCode() {
        return AnonymousClass002.A01(this.A00 ? 1 : 0);
    }

    public final String toString() {
        return AnonymousClass002.A0r(AnonymousClass001.A0s("Complete(isValid=", this.A00));
    }
}
