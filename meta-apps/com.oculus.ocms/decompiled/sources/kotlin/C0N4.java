package kotlin;

import java.io.IOException;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;

/* renamed from: X.0N4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0N4<T> extends AbstractC03710hS<T> {
    public final C03760hc A00;
    public final AbstractC03710hS<T> A01;
    public final Type A02;

    @Override // kotlin.AbstractC03710hS
    public final T A02(C0gq c0gq) throws IOException {
        return this.A01.A02(c0gq);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [java.lang.reflect.Type] */
    @Override // kotlin.AbstractC03710hS
    public final void A03(C03440go c03440go, T t) throws IOException {
        AbstractC03710hS<T> abstractC03710hSA00 = this.A01;
        ?? r2 = this.A02;
        Class<?> cls = r2;
        if (t != null && (r2 == Object.class || (r2 instanceof TypeVariable) || (r2 instanceof Class))) {
            cls = t.getClass();
        }
        if (cls != r2) {
            abstractC03710hSA00 = C03460gr.A00(this.A00, cls);
            if ((abstractC03710hSA00 instanceof C0NX) && !(abstractC03710hSA00 instanceof C0NX)) {
                abstractC03710hSA00 = abstractC03710hSA00;
            }
        }
        abstractC03710hSA00.A03(c03440go, t);
    }

    public C0N4(C03760hc c03760hc, AbstractC03710hS<T> abstractC03710hS, Type type) {
        this.A00 = c03760hc;
        this.A01 = abstractC03710hS;
        this.A02 = type;
    }
}
