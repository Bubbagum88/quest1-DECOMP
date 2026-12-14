package X;

/* renamed from: X.07f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C004507f {
    public final Object A00;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return C002304n.A00(this.A00, ((C004507f) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("DisplayCutoutCompat{");
        A0h.append(this.A00);
        return AnonymousClass000.A0P("}", A0h);
    }

    public C004507f(Object obj) {
        this.A00 = obj;
    }
}
