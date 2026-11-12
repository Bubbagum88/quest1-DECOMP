package kotlin;

import android.content.Context;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.tracer.Tracer;
import com.facebook.inject.ApplicationScoped;
import com.facebook.inject.ContextScoped;
import com.facebook.systrace.Systrace;
import com.google.common.base.Preconditions;
import java.lang.annotation.Annotation;
import java.util.HashMap;
import java.util.IllegalFormatException;
import java.util.List;
import java.util.Map;

/* renamed from: X.05u, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05u extends C09W implements InterfaceC02600Ui, InterfaceC01710Nr {
    public boolean A00;
    public final Context A01;
    public final C00N A02;
    public final ThreadLocal<C0NP> A03 = new ThreadLocal<C0NP>() { // from class: X.0N8
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C0NP initialValue() {
            return new C0NP(this.A00.A01);
        }
    };
    public final Map<Class<? extends Annotation>, InterfaceC01690Nn> A04;

    @Override // kotlin.InterfaceC02600Ui
    public final C05u getScopeUnawareInjector() {
        return this;
    }

    @Override // kotlin.InterfaceC02600Ui
    public final C0NP getInjectorThreadStack() {
        return this.A03.get();
    }

    @Override // kotlin.C0NN
    public final <T extends InterfaceC01690Nn> T getScope(Class<? extends Annotation> cls) {
        InterfaceC01690Nn interfaceC01690Nn = this.A04.get(cls);
        C0MG.A00(interfaceC01690Nn);
        return (T) interfaceC01690Nn;
    }

    @Override // kotlin.InterfaceC02600Ui
    @java.lang.Deprecated
    public final C0F8 getScopeAwareInjector() {
        C0F8 c0f8;
        if (!this.A00) {
            throw new RuntimeException("Called injector during binding");
        }
        List<InterfaceC02600Ui> list = getInjectorThreadStack().A02;
        if (list.isEmpty() || (c0f8 = (C0F8) AnonymousClass000.A0K(list)) == null) {
            throw AnonymousClass000.A0H("Should never call getScopeAwareInjector without an active ThreadStack");
        }
        return c0f8;
    }

    public C05u(Context context) {
        String strLocaleSafe = "FbInjectorImpl.init";
        if (Systrace.A04(32L)) {
            try {
                strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("FbInjectorImpl.init");
            } catch (IllegalFormatException e) {
                if (AnonymousClass000.A19()) {
                    C0LP.A01.A7D("Tracer", "Bad format string", e);
                }
            }
            Systrace.A01(32L, strLocaleSafe);
        }
        try {
            this.A01 = context.getApplicationContext();
            this.A02 = new C00N(context, this);
            Preconditions.checkArgument(context == context.getApplicationContext());
            HashMap mapA0e = AnonymousClass000.A0e();
            mapA0e.put(ApplicationScoped.class, new C02660Uo(this));
            mapA0e.put(ContextScoped.class, new C02620Uk(this));
            this.A04 = mapA0e;
            this.A00 = true;
        } finally {
            Tracer.A00();
        }
    }

    @Override // kotlin.C09W, kotlin.InterfaceC02600Ui
    public final InterfaceC02600Ui getApplicationInjector() {
        return this.A02;
    }
}
