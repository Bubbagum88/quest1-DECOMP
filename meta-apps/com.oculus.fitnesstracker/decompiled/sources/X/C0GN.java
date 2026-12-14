package X;

/* renamed from: X.0GN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GN {
    public static final C0GN A01 = new C0GN("");
    public final String A00;

    public final boolean equals(Object obj) {
        return this == obj || (obj != null && getClass() == obj.getClass() && this.A00.equals(((C0GN) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return this.A00;
    }

    public C0GN(String str) {
        if (str == null || str.contains(":")) {
            throw AnonymousClass000.A0E("Invalid name");
        }
        this.A00 = str;
    }
}
