package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Annotation;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.03j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC002903j extends AnonymousClass067 implements C0UL {
    public final C08f A00;

    @Override // kotlin.InterfaceC04240eO
    public abstract InterfaceC008608d getScopeAwareInjector();

    @Override // kotlin.AnonymousClass067, kotlin.InterfaceC04240eO
    public final InterfaceC04240eO getApplicationInjector() {
        return this.A00.getApplicationInjector();
    }

    @Override // kotlin.InterfaceC04240eO
    public final C02700Tt getInjectorThreadStack() {
        return this.A00.getInjectorThreadStack();
    }

    @Override // kotlin.InterfaceC02690Tr
    public final <T extends C0UH> T getScope(Class<? extends Annotation> cls) {
        return (T) this.A00.getScope(cls);
    }

    @Override // kotlin.InterfaceC04240eO
    public final C002703h getScopeUnawareInjector() {
        return this.A00.getScopeUnawareInjector();
    }

    public AbstractC002903j(C08f c08f) {
        this.A00 = c08f;
    }
}
