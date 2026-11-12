package X;

/* renamed from: X.1cb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30081cb<V> implements InterfaceC30461dI<V> {
    public int A00 = -1;
    public final AbstractC32901hh<V> A01;
    public final InterfaceC30461dI<? super V> A02;

    public C30081cb(AbstractC32901hh<V> abstractC32901hh, InterfaceC30461dI<? super V> interfaceC30461dI) {
        this.A01 = abstractC32901hh;
        this.A02 = interfaceC30461dI;
    }

    @Override // X.InterfaceC30461dI
    public final void ADe(V v) {
        int i = this.A00;
        int i2 = this.A01.A01;
        if (i != i2) {
            this.A00 = i2;
            this.A02.ADe(v);
        }
    }
}
