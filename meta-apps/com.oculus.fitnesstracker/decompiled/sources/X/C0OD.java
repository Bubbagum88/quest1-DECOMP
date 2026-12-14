package X;

import android.app.Activity;
import android.content.Context;
import com.facebook.react.bridge.CatalystInstance;

/* renamed from: X.0OD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OD extends C06650ft {
    public final int A00;
    public final C0QP A01;

    @Override // X.C06650ft
    public final Activity A01() {
        return A01();
    }

    @Override // X.C06650ft
    public final C0fI A02(EnumC06450fL enumC06450fL) {
        C0QP c0qp = this.A01;
        return c0qp.A0B() ? c0qp.A02(enumC06450fL) : super.A02(enumC06450fL);
    }

    @Override // X.C06650ft
    public final void A08(InterfaceC06550fc interfaceC06550fc) {
        A08(interfaceC06550fc);
    }

    @Override // X.C06650ft
    public final void A09(InterfaceC06550fc interfaceC06550fc) {
        A09(interfaceC06550fc);
    }

    @Override // X.C06650ft
    public final boolean A0B() {
        return A0B();
    }

    public C0OD(Context context, C0QP c0qp, int i) {
        super(context);
        CatalystInstance catalystInstance = c0qp.A00;
        if (catalystInstance != null) {
            A07(catalystInstance);
        }
        this.A01 = c0qp;
        this.A00 = i;
    }
}
