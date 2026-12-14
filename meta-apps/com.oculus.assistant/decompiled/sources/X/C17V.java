package X;

/* renamed from: X.17V, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17V extends AbstractC137417i {
    public final Object A00;

    @Override // X.C17n
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return this.A00.equals(((C17V) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // X.AbstractC137417i, X.C17n
    public final String toString() {
        return String.valueOf(this.A00);
    }

    public C17V(Object obj) {
        this.A00 = obj;
    }
}
