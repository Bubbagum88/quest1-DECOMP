package X;

/* renamed from: X.1fC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1fC {
    public static final String A01;
    public final Object A00;

    static {
        String strA00 = C31661fW.A00("NetworkRequestCompat");
        C12060fs.A0L(strA00);
        A01 = strA00;
    }

    public C1fC(Object obj) {
        this.A00 = obj;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C1fC) && C12060fs.areEqual(this.A00, ((C1fC) obj).A00));
    }

    public final int hashCode() {
        return AnonymousClass002.A0A(this.A00);
    }

    public final String toString() {
        return AnonymousClass003.A0Y(this.A00, AnonymousClass000.A0o("NetworkRequestCompat(wrapped="));
    }

    public C1fC() {
        this(null);
    }
}
