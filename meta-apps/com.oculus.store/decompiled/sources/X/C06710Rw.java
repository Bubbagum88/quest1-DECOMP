package X;

/* renamed from: X.0Rw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06710Rw {
    public static final C06710Rw A00 = new C06710Rw();

    public final boolean equals(Object obj) {
        return obj == this || (obj != null && obj.getClass() == getClass());
    }

    public final int hashCode() {
        return 0;
    }

    public final String toString() {
        return this == A00 ? "EMPTY" : String.format("(enabled=0x%x,disabled=0x%x)", 0, 0);
    }
}
