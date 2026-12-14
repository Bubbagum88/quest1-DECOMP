package X;

/* renamed from: X.0k9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08230k9 extends C08240kA {
    public final Throwable A00;

    public final boolean equals(Object obj) {
        return (obj instanceof C08230k9) && C0U5.A09(this.A00, ((C08230k9) obj).A00);
    }

    public final int hashCode() {
        return AnonymousClass000.A05(this.A00);
    }

    @Override // X.C08240kA
    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Closed(");
        A0h.append(this.A00);
        return C06910gm.A0o(A0h, ')');
    }

    public C08230k9(Throwable th) {
        this.A00 = th;
    }
}
