package X;

import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;

/* renamed from: X.11h, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11h extends C11U {
    public final C130311m A00;
    public final C11U A01;
    public final Type A02;

    @Override // X.C11U
    public final Object A01(C11W c11w) {
        return this.A01.A01(c11w);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [java.lang.reflect.Type] */
    @Override // X.C11U
    public final void A02(C11V c11v, Object obj) {
        C11U c11u = this.A01;
        ?? r2 = this.A02;
        Class<?> cls = r2;
        if (obj != null && (r2 == Object.class || (r2 instanceof TypeVariable) || (r2 instanceof Class))) {
            cls = obj.getClass();
        }
        if (cls != r2) {
            c11u = C131211w.A00(this.A00, cls);
            if ((c11u instanceof C11f) && !(c11u instanceof C11f)) {
                c11u = c11u;
            }
        }
        c11u.A02(c11v, obj);
    }

    public C11h(C130311m c130311m, C11U c11u, Type type) {
        this.A00 = c130311m;
        this.A01 = c11u;
        this.A02 = type;
    }
}
