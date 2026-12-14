package X;

import android.content.Context;
import com.facebook.debug.tracer.Tracer;
import com.facebook.ultralight.UL;
import com.google.common.base.Preconditions;
import java.util.List;
import java.util.Map;

/* renamed from: X.1h9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1h9 extends AbstractC04351i8 implements C0Pb, InterfaceC04581ie {
    public boolean A00;
    public final Context A01;
    public final C04011hE A02;
    public final ThreadLocal A03 = new ThreadLocal() { // from class: X.1hF
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new C03961h8(C1h9.this.A01);
        }
    };
    public final Map A04;

    @Override // X.InterfaceC04171hV
    public final C0Pb A31() {
        return this;
    }

    @Override // X.InterfaceC04171hV
    public final C03961h8 A2W() {
        return (C03961h8) this.A03.get();
    }

    @Override // X.InterfaceC04171hV
    public final C04011hE A2z() {
        C04011hE c04011hE;
        if (!this.A00) {
            throw AnonymousClass003.A0P("Called injector during binding");
        }
        List list = A2W().A02;
        if (list.isEmpty() || (c04011hE = (C04011hE) list.get(AnonymousClass002.A0M(list))) == null) {
            throw AnonymousClass000.A0Z("Should never call getScopeAwareInjector without an active ThreadStack");
        }
        return c04011hE;
    }

    public C1h9(Context context) {
        Tracer.A01("FbInjectorImpl.init");
        try {
            this.A01 = context.getApplicationContext();
            this.A02 = new C04011hE(context, this);
            Preconditions.checkArgument(context == context.getApplicationContext());
            this.A04 = UL.InitModule.getScopes(this);
            this.A00 = true;
        } finally {
            Tracer.A00();
        }
    }
}
