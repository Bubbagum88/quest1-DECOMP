package X;

/* renamed from: X.0Jo, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Jo {
    public static final C0Jo A01 = new C0Jo("");
    public final String A00;

    public final boolean equals(Object obj) {
        return this == obj || (obj != null && getClass() == obj.getClass() && this.A00.equals(((C0Jo) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C0Jo(String str) {
        if (str == null || str.contains(":")) {
            throw AnonymousClass000.A0X("Invalid name");
        }
        this.A00 = str;
    }

    public final String toString() {
        return this.A00;
    }
}
