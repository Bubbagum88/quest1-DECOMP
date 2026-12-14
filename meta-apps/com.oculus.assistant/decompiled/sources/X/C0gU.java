package X;

/* renamed from: X.0gU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0gU extends AbstractC08470mI {
    public final C0i2 A00;
    public final /* synthetic */ AbstractC06230gC A01;

    public C0gU(AbstractC06230gC abstractC06230gC, C0i2 c0i2) {
        this.A01 = abstractC06230gC;
        this.A00 = c0i2;
    }

    @Override // X.InterfaceC010608g
    public final /* bridge */ /* synthetic */ Object A3d(Object obj) {
        A00((Throwable) obj);
        return C0EC.A00;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("RemoveReceiveOnCancel[");
        A0O.append(this.A00);
        return AnonymousClass000.A0J(A0O, ']');
    }
}
