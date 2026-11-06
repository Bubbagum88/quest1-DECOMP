package X;

/* renamed from: X.0kN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14270kN extends AbstractC14280kO {
    public final String A00;

    public C14270kN(String str) {
        C12060fs.A0P(str, 0);
        this.A00 = str;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C14270kN) && C12060fs.areEqual(this.A00, ((C14270kN) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return AbstractC10410d4.A0O("StringValue(value=", this.A00, ")");
    }
}
