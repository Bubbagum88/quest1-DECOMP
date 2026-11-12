package X;

/* renamed from: X.0kH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14210kH extends AbstractC14280kO {
    public final Number A00;

    public C14210kH(Number number) {
        C12060fs.A0P(number, 0);
        this.A00 = number;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C14210kH) && C12060fs.areEqual(this.A00, ((C14210kH) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return AnonymousClass003.A0Y(this.A00, AnonymousClass000.A0o("NumberValue(value="));
    }
}
