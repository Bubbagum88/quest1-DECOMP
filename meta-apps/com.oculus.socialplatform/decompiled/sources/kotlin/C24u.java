package kotlin;

import android.content.Context;
import com.facebook.debug.tracer.Tracer;
import com.facebook.inject.ApplicationScoped;
import com.facebook.inject.ContextScoped;
import com.facebook.systrace.Systrace;
import com.google.common.base.Preconditions;
import java.lang.annotation.Annotation;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.24u, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C24u extends AnonymousClass258 implements InterfaceC02640cb, C25D {
    public boolean A00;
    public final Context A01;
    public final C24x A02;
    public final ThreadLocal<C24p> A03 = new ThreadLocal<C24p>() { // from class: X.254
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C24p initialValue() {
            return new C24p(C24u.this.A01);
        }
    };
    public final Map<Class<? extends Annotation>, InterfaceC02630ca> A04;

    @Override // kotlin.AnonymousClass255
    public final InterfaceC02640cb getScopeUnawareInjector() {
        return this;
    }

    @Override // kotlin.AnonymousClass258, kotlin.AnonymousClass255
    public final AnonymousClass255 getApplicationInjector() {
        return this.A02;
    }

    @Override // kotlin.AnonymousClass255
    public final C24p getInjectorThreadStack() {
        return this.A03.get();
    }

    @Override // kotlin.AnonymousClass256
    public final <T extends InterfaceC02630ca> T getScope(Class<? extends Annotation> cls) {
        InterfaceC02630ca interfaceC02630ca = this.A04.get(cls);
        C02600bf.A00(interfaceC02630ca);
        return (T) interfaceC02630ca;
    }

    @Override // kotlin.AnonymousClass255
    @java.lang.Deprecated
    public final C24m getScopeAwareInjector() {
        if (!this.A00) {
            throw AnonymousClass002.A05("Called injector during binding");
        }
        C24m A01 = getInjectorThreadStack().A01();
        if (A01 != null) {
            return A01;
        }
        throw AnonymousClass001.A0N("Should never call getScopeAwareInjector without an active ThreadStack");
    }

    public C24u(Context context) {
        Tracer.A00("FbInjectorImpl.init");
        try {
            this.A01 = context.getApplicationContext();
            this.A02 = new C24x(context, this);
            Preconditions.checkArgument(context == context.getApplicationContext());
            HashMap A0p = AnonymousClass001.A0p();
            A0p.put(ApplicationScoped.class, new C24v(this));
            A0p.put(ContextScoped.class, new C24w(this));
            this.A04 = A0p;
            this.A00 = true;
        } finally {
            Systrace.A00(32L);
        }
    }
}
