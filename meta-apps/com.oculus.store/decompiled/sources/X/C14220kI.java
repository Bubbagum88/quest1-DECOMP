package X;

/* renamed from: X.0kI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14220kI extends AbstractC14280kO {
    public final boolean A00;

    public C14220kI(boolean z) {
        this.A00 = z;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C14220kI) && this.A00 == ((C14220kI) obj).A00);
    }

    public final int hashCode() {
        return AnonymousClass002.A01(this.A00 ? 1 : 0);
    }

    public final String toString() {
        return AnonymousClass002.A0r(AnonymousClass001.A0s("BooleanValue(value=", this.A00));
    }
}
