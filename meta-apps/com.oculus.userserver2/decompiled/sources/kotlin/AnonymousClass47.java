package kotlin;

import android.content.Context;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.inject.ApplicationScoped;
import com.facebook.inject.ContextScoped;
import com.facebook.systrace.Systrace;
import java.lang.annotation.Annotation;
import java.util.HashMap;
import java.util.IllegalFormatException;
import java.util.Map;

/* renamed from: X.47, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass47 extends C7C implements GL, PA {
    public boolean A00;
    public final Context A01;
    public final C0I A02;
    public final ThreadLocal<C0116Oi> A03 = new OR(this);
    public final Map<Class<? extends Annotation>, P6> A04;

    @Override // kotlin.GL
    public final AnonymousClass47 getScopeUnawareInjector() {
        return this;
    }

    @Override // kotlin.GL
    public final C0116Oi getInjectorThreadStack() {
        return this.A03.get();
    }

    @Override // kotlin.InterfaceC0115Og
    public final <T extends P6> T getScope(Class<? extends Annotation> cls) {
        P6 p6 = this.A04.get(cls);
        NX.A00(p6);
        return (T) p6;
    }

    @Override // kotlin.GL
    @java.lang.Deprecated
    public final AnonymousClass95 getScopeAwareInjector() {
        if (!this.A00) {
            throw new RuntimeException("Called injector during binding");
        }
        AnonymousClass95 A01 = getInjectorThreadStack().A01();
        if (A01 != null) {
            return A01;
        }
        throw AnonymousClass00.A0A("Should never call getScopeAwareInjector without an active ThreadStack");
    }

    public AnonymousClass47(Context context) {
        String str = "FbInjectorImpl.init";
        if (Systrace.A04(32L)) {
            try {
                str = StringFormatUtil.formatStrLocaleSafe("FbInjectorImpl.init");
            } catch (IllegalFormatException e) {
                if (InterfaceC0099Kk.A00()) {
                    Mc.A01.A3H("Tracer", "Bad format string", e);
                }
            }
            Systrace.A01(32L, str);
        }
        try {
            this.A01 = context.getApplicationContext();
            this.A02 = new C0I(context, this);
            if (context != context.getApplicationContext()) {
                throw new IllegalArgumentException();
            }
            HashMap A0Q = AnonymousClass00.A0Q();
            A0Q.put(ApplicationScoped.class, new GS(this));
            A0Q.put(ContextScoped.class, new GN(this));
            this.A04 = A0Q;
            this.A00 = true;
        } finally {
            Systrace.A00(32L);
        }
    }

    @Override // kotlin.C7C, kotlin.GL
    public final GL getApplicationInjector() {
        return this.A02;
    }
}
