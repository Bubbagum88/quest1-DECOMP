package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Annotation;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.24z, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C24z extends AnonymousClass258 implements C25D {
    public final C24y A00;

    @Override // kotlin.AnonymousClass255
    public final C24m getScopeAwareInjector() {
        return (AnonymousClass257) this;
    }

    @Override // kotlin.AnonymousClass258, kotlin.AnonymousClass255
    public final AnonymousClass255 getApplicationInjector() {
        return this.A00.getApplicationInjector();
    }

    @Override // kotlin.AnonymousClass255
    public final C24p getInjectorThreadStack() {
        return this.A00.getInjectorThreadStack();
    }

    @Override // kotlin.AnonymousClass256
    public final <T extends InterfaceC02630ca> T getScope(Class<? extends Annotation> cls) {
        return (T) this.A00.getScope(cls);
    }

    @Override // kotlin.AnonymousClass255
    public final InterfaceC02640cb getScopeUnawareInjector() {
        return this.A00.getScopeUnawareInjector();
    }

    public C24z(C24y c24y) {
        this.A00 = c24y;
    }
}
