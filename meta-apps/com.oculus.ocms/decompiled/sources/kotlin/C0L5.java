package kotlin;

import java.io.IOException;

/* renamed from: X.0L5, reason: invalid class name */
/* loaded from: classes.dex */
public class C0L5 implements InterfaceC03700hR {
    public final /* synthetic */ AbstractC03710hS A00;
    public final /* synthetic */ Class A01;

    public C0L5(AbstractC03710hS abstractC03710hS, Class cls) {
        this.A01 = cls;
        this.A00 = abstractC03710hS;
    }

    @Override // kotlin.InterfaceC03700hR
    public final <T2> AbstractC03710hS<T2> A1p(C03760hc c03760hc, C03460gr<T2> c03460gr) {
        final Class<? super T2> cls = c03460gr.rawType;
        if (this.A01.isAssignableFrom(cls)) {
            return (AbstractC03710hS<T2>) new AbstractC03710hS<T1>() { // from class: X.0L6
                @Override // kotlin.AbstractC03710hS
                public final T1 A02(C0gq c0gq) throws IOException {
                    T1 t1 = (T1) this.A00.A00.A02(c0gq);
                    if (t1 != null) {
                        Class cls2 = cls;
                        if (!cls2.isInstance(t1)) {
                            throw new C0Q6(AnonymousClass008.A0D("Expected a ", cls2.getName(), " but was ", AnonymousClass000.A0M(t1)));
                        }
                    }
                    return t1;
                }

                @Override // kotlin.AbstractC03710hS
                public final void A03(C03440go c03440go, T1 t1) throws IOException {
                    this.A00.A00.A03(c03440go, t1);
                }
            };
        }
        return null;
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Factory[typeHierarchy=");
        AnonymousClass000.A0r(this.A01, sbA0Y);
        sbA0Y.append(",adapter=");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }
}
