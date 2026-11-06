package X;

/* renamed from: X.0VN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0VN<T> {
    public C0VI A00 = new C0VI();
    public boolean A01;
    public boolean A02;
    public final T A03;

    public C0VN(T t) {
        this.A03 = t;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A03.equals(((C0VN) obj).A03);
    }

    public final int hashCode() {
        return this.A03.hashCode();
    }
}
