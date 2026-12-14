package X;

import android.content.Context;
import com.facebook.debug.tracer.Tracer;
import com.facebook.ultralight.UL;
import com.google.common.base.Preconditions;
import java.util.List;
import java.util.Map;

/* renamed from: X.1d7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1d7 extends C1dT implements C0In, InterfaceC17121dd {
    public boolean A00;
    public final Context A01;
    public final C16971d8 A02;
    public final ThreadLocal A03 = new ThreadLocal() { // from class: X.1dN
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new C16981d9(C1d7.this.A01);
        }
    };
    public final Map A04;

    @Override // X.InterfaceC17041dK
    public final C0In getScopeUnawareInjector() {
        return this;
    }

    @Override // X.InterfaceC17041dK
    public final C16981d9 getInjectorThreadStack() {
        return (C16981d9) this.A03.get();
    }

    @Override // X.InterfaceC16941cS
    public final InterfaceC01920Im getScope(Class cls) {
        this.A04.get(cls);
        C01860Id.A02(null);
        throw null;
    }

    @Override // X.InterfaceC17041dK
    @Deprecated
    public final C1dW getScopeAwareInjector() {
        C1dW c1dW;
        if (!this.A00) {
            throw AnonymousClass001.A0I("Called injector during binding");
        }
        List list = getInjectorThreadStack().A02;
        if (list.isEmpty() || (c1dW = (C1dW) list.get(C06920gn.A0B(list))) == null) {
            throw AnonymousClass000.A0G("Should never call getScopeAwareInjector without an active ThreadStack");
        }
        return c1dW;
    }

    public C1d7(Context context) {
        Tracer.A00();
        try {
            this.A01 = context.getApplicationContext();
            this.A02 = new C16971d8(context, this);
            Preconditions.checkArgument(context == context.getApplicationContext());
            this.A04 = UL.InitModule.getScopes(this);
            this.A00 = true;
        } finally {
            Tracer.A01();
        }
    }

    @Override // X.C1dT, X.InterfaceC17041dK
    public final InterfaceC17041dK getApplicationInjector() {
        return this.A02;
    }
}
