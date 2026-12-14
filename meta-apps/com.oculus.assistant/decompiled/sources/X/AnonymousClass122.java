package X;

/* renamed from: X.122, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass122 extends C11U {
    public C11U A00;

    @Override // X.C11U
    public final Object A01(C11W c11w) {
        C11U c11u = this.A00;
        if (c11u != null) {
            return c11u.A01(c11w);
        }
        throw new IllegalStateException();
    }

    @Override // X.C11U
    public final void A02(C11V c11v, Object obj) {
        C11U c11u = this.A00;
        if (c11u == null) {
            throw new IllegalStateException();
        }
        c11u.A02(c11v, obj);
    }
}
