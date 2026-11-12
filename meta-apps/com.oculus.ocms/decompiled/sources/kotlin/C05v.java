package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Annotation;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.05v, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C05v extends C09W implements InterfaceC01710Nr {
    public final C0FB A00;

    @Override // kotlin.InterfaceC02600Ui
    public abstract C0F8 getScopeAwareInjector();

    @Override // kotlin.C09W, kotlin.InterfaceC02600Ui
    public final InterfaceC02600Ui getApplicationInjector() {
        return this.A00.getApplicationInjector();
    }

    @Override // kotlin.InterfaceC02600Ui
    public final C0NP getInjectorThreadStack() {
        return this.A00.getInjectorThreadStack();
    }

    @Override // kotlin.C0NN
    public final <T extends InterfaceC01690Nn> T getScope(Class<? extends Annotation> cls) {
        return (T) this.A00.getScope(cls);
    }

    @Override // kotlin.InterfaceC02600Ui
    public final C05u getScopeUnawareInjector() {
        return this.A00.getScopeUnawareInjector();
    }

    public C05v(C0FB c0fb) {
        this.A00 = c0fb;
    }
}
