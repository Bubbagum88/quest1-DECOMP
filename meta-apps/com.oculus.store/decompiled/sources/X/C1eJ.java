package X;

/* renamed from: X.1eJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1eJ<T> {
    public static final C0OS A01 = new C0OS();
    public final Object A00;

    public /* synthetic */ C1eJ(Object obj) {
        this.A00 = obj;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C1eJ) && C12060fs.areEqual(this.A00, ((C1eJ) obj).A00);
    }

    public final int hashCode() {
        return AnonymousClass002.A0A(this.A00);
    }

    public final String toString() {
        Object obj = this.A00;
        boolean z = obj instanceof C15010lq;
        Object obj2 = obj;
        if (!z) {
            StringBuilder sbA0n = AnonymousClass000.A0n(obj, "Value(");
            sbA0n.append(')');
            obj2 = sbA0n;
        }
        return obj2.toString();
    }
}
