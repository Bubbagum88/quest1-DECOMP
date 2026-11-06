package X;

/* renamed from: X.1k3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C34101k3 extends AbstractC34331kS<C34031jt<?>> {
    public long A00 = -1;
    public InterfaceC17170qF<? super C2RN> A01;

    @Override // X.AbstractC34331kS
    public final /* bridge */ /* synthetic */ boolean A00(C34031jt<?> c34031jt) {
        C34031jt<?> c34031jt2 = c34031jt;
        if (this.A00 >= 0) {
            return false;
        }
        long j = c34031jt2.A03;
        if (j < c34031jt2.A02) {
            c34031jt2.A02 = j;
        }
        this.A00 = j;
        return true;
    }

    @Override // X.AbstractC34331kS
    public final /* bridge */ /* synthetic */ InterfaceC17170qF[] A01(C34031jt<?> c34031jt) {
        long j = this.A00;
        this.A00 = -1L;
        this.A01 = null;
        return c34031jt.A0C(j);
    }
}
