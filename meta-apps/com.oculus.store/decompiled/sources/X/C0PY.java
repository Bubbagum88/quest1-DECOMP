package X;

/* renamed from: X.0PY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PY {
    public static final C0PY A01 = new C0PY(false);
    public final boolean A00;

    public C0PY(boolean z) {
        this.A00 = z;
    }

    public final boolean equals(Object obj) {
        return this == obj || (obj != null && getClass() == obj.getClass() && this.A00 == ((C0PY) obj).A00);
    }

    public final int hashCode() {
        return this.A00 ? 1 : 0;
    }
}
