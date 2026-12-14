package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Annotation;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.4I, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C4I extends C7C implements PA {
    public final AnonymousClass97 A00;

    @Override // kotlin.GL
    public abstract AnonymousClass95 getScopeAwareInjector();

    @Override // kotlin.C7C, kotlin.GL
    public final GL getApplicationInjector() {
        return this.A00.getApplicationInjector();
    }

    @Override // kotlin.GL
    public final C0116Oi getInjectorThreadStack() {
        return this.A00.getInjectorThreadStack();
    }

    @Override // kotlin.InterfaceC0115Og
    public final <T extends P6> T getScope(Class<? extends Annotation> cls) {
        return (T) this.A00.getScope(cls);
    }

    @Override // kotlin.GL
    public final AnonymousClass47 getScopeUnawareInjector() {
        return this.A00.getScopeUnawareInjector();
    }

    public C4I(AnonymousClass97 anonymousClass97) {
        this.A00 = anonymousClass97;
    }
}
