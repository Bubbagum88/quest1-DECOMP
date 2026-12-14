package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0su, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05890su<Model> implements InterfaceC02120Jt<Model, Model> {
    @Override // kotlin.InterfaceC02120Jt
    public final boolean A4n(@NonNull Model model) {
        return true;
    }

    /* JADX WARN: Incorrect types in method signature: (TModel;IILX/0ua;)LX/0Js<TModel;>; */
    @Override // kotlin.InterfaceC02120Jt
    public final C02110Js A1X(@NonNull C06160ua c06160ua, final Object obj, int i, @NonNull int i2) {
        return new C02110Js(new C0rU(obj), new InterfaceC01790Ic<Model>(obj) { // from class: X.0sv
            public final Model A00;

            @Override // kotlin.InterfaceC01790Ic
            public final void A1r() {
            }

            @Override // kotlin.InterfaceC01790Ic
            public final void cancel() {
            }

            @Override // kotlin.InterfaceC01790Ic
            @NonNull
            public final Class<Model> A37() {
                return (Class<Model>) this.A00.getClass();
            }

            @Override // kotlin.InterfaceC01790Ic
            public final void A5V(@NonNull C0Hw c0Hw, @NonNull InterfaceC01780Ib<? super Model> interfaceC01780Ib) {
                interfaceC01780Ib.A68(this.A00);
            }

            {
                this.A00 = obj;
            }

            @Override // kotlin.InterfaceC01790Ic
            @NonNull
            public final C0IL A38() {
                return C0IL.LOCAL;
            }
        });
    }

    @java.lang.Deprecated
    public C05890su() {
    }
}
