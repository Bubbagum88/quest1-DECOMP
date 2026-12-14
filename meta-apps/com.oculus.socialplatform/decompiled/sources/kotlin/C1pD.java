package kotlin;

/* renamed from: X.1pD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1pD extends C1pL {
    public final Object A00;

    @Override // kotlin.C0qB
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        Object obj2 = this.A00;
        Object obj3 = ((C1pD) obj).A00;
        return obj2 == null ? obj3 == null : obj2.equals(obj3);
    }

    @Override // kotlin.C0qB
    public final Integer A04() {
        return AnonymousClass004.A08;
    }

    @Override // kotlin.C0qB
    public final String A05() {
        Object obj = this.A00;
        return obj == null ? "null" : obj.toString();
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // kotlin.C1pL, kotlin.C0qB
    public final String toString() {
        return String.valueOf(this.A00);
    }

    public C1pD(Object obj) {
        this.A00 = obj;
    }
}
