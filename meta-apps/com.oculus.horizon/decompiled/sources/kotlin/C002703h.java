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

/* renamed from: X.03h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C002703h extends AnonymousClass067 implements InterfaceC04240eO, C0UL {
    public boolean A00;
    public final Context A01;
    public final C00M A02;
    public final ThreadLocal<C02700Tt> A03 = new ThreadLocal<C02700Tt>() { // from class: X.0Tc
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C02700Tt initialValue() {
            return new C02700Tt(this.A00.A01);
        }
    };
    public final Map<Class<? extends Annotation>, C0UH> A04;

    @Override // kotlin.InterfaceC04240eO
    public final C002703h getScopeUnawareInjector() {
        return this;
    }

    @Override // kotlin.InterfaceC04240eO
    public final C02700Tt getInjectorThreadStack() {
        return this.A03.get();
    }

    @Override // kotlin.InterfaceC02690Tr
    public final <T extends C0UH> T getScope(Class<? extends Annotation> cls) {
        C0UH c0uh = this.A04.get(cls);
        C02680Sj.A00(c0uh);
        return (T) c0uh;
    }

    @Override // kotlin.InterfaceC04240eO
    @java.lang.Deprecated
    public final InterfaceC008608d getScopeAwareInjector() {
        InterfaceC008608d interfaceC008608d;
        if (!this.A00) {
            throw AnonymousClass001.A01("Called injector during binding");
        }
        List<InterfaceC04240eO> list = getInjectorThreadStack().A02;
        if (list.isEmpty() || (interfaceC008608d = (InterfaceC008608d) AnonymousClass000.A0N(list)) == null) {
            throw AnonymousClass000.A0J("Should never call getScopeAwareInjector without an active ThreadStack");
        }
        return interfaceC008608d;
    }

    public C002703h(Context context) {
        String strLocaleSafe = "FbInjectorImpl.init";
        if (Systrace.A04(32L)) {
            try {
                strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("FbInjectorImpl.init");
            } catch (IllegalFormatException e) {
                C0Qr.A0L("Tracer", "Bad format string", e);
            }
            Systrace.A01(32L, strLocaleSafe);
        }
        try {
            this.A01 = context.getApplicationContext();
            this.A02 = new C00M(context, this);
            Preconditions.checkArgument(context == context.getApplicationContext());
            HashMap mapA0l = AnonymousClass000.A0l();
            mapA0l.put(ApplicationScoped.class, new C04570f1(this));
            mapA0l.put(ContextScoped.class, new C04330eZ(this));
            this.A04 = mapA0l;
            this.A00 = true;
        } finally {
            Tracer.A00();
        }
    }

    @Override // kotlin.AnonymousClass067, kotlin.InterfaceC04240eO
    public final InterfaceC04240eO getApplicationInjector() {
        return this.A02;
    }
}
