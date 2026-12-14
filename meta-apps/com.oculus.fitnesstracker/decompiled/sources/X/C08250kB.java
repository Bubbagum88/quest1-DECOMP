package X;

/* renamed from: X.0kB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08250kB {
    public static final C08240kA A01 = new C08240kA();
    public final Object A00;

    public final boolean equals(Object obj) {
        return (obj instanceof C08250kB) && C0U5.A09(this.A00, ((C08250kB) obj).A00);
    }

    public final int hashCode() {
        return AnonymousClass000.A05(this.A00);
    }

    public final String toString() {
        Object obj = this.A00;
        if (obj instanceof C08230k9) {
            return obj.toString();
        }
        StringBuilder A0h = AnonymousClass000.A0h("Value(");
        A0h.append(obj);
        return C06910gm.A0o(A0h, ')');
    }

    public /* synthetic */ C08250kB(Object obj) {
        this.A00 = obj;
    }
}
