package X;

/* renamed from: X.291, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass291 {
    public static final AnonymousClass291 A01 = new AnonymousClass291("");
    public final String A00;

    public AnonymousClass291(String str) {
        if (str.contains(":")) {
            throw new IllegalArgumentException("Invalid name");
        }
        this.A00 = str;
    }

    public final boolean equals(Object obj) {
        return this == obj || (obj != null && getClass() == obj.getClass() && this.A00.equals(((AnonymousClass291) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return this.A00;
    }
}
