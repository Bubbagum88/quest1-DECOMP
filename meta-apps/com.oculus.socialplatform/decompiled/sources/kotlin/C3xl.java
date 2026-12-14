package kotlin;

/* renamed from: X.3xl, reason: invalid class name */
/* loaded from: classes2.dex */
public class C3xl extends AbstractC164644i implements InterfaceC16413xv<InterfaceC164744j> {
    public final C3xj<InterfaceC164744j> A00;

    @Override // kotlin.InterfaceC16413xv
    public final void A8l(C0EY c0ey) {
    }

    @Override // kotlin.InterfaceC16413xv
    public final /* bridge */ /* synthetic */ void A1D(InterfaceC164744j interfaceC164744j) {
        interfaceC164744j.addOnPropertyChangedCallback(this);
    }

    @Override // kotlin.InterfaceC16413xv
    public final /* bridge */ /* synthetic */ void A7v(InterfaceC164744j interfaceC164744j) {
        interfaceC164744j.removeOnPropertyChangedCallback(this);
    }

    @Override // kotlin.AbstractC164644i
    public final void onPropertyChanged(InterfaceC164744j interfaceC164744j, int i) {
        C3xj<InterfaceC164744j> c3xj = this.A00;
        C3xa c3xa = (C3xa) c3xj.get();
        if (c3xa == null) {
            c3xj.A00();
        } else if (c3xj.A00 == interfaceC164744j) {
            c3xa.handleFieldChange(c3xj.A02, interfaceC164744j, i);
        }
    }

    public C3xl(C3xa c3xa, int i) {
        this.A00 = new C3xj<>(this, c3xa, i);
    }
}
