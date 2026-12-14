package kotlin;

import java.io.IOException;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;

/* renamed from: X.0mu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04420mu<T> extends C07z<T> {
    public final C06E A00;
    public final C07z<T> A01;
    public final Type A02;

    @Override // kotlin.C07z
    public final T A03(C0C5 c0c5) throws IOException {
        return this.A01.A03(c0c5);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [java.lang.reflect.Type] */
    @Override // kotlin.C07z
    public final void A04(C0CB c0cb, T t) throws IOException {
        C07z<T> c07z = this.A01;
        ?? r2 = this.A02;
        Class<?> cls = r2;
        if (t != null && (r2 == Object.class || (r2 instanceof TypeVariable) || (r2 instanceof Class))) {
            cls = t.getClass();
        }
        if (cls != r2) {
            c07z = C0C3.A00(this.A00, cls);
            if ((c07z instanceof C04470n3) && !(c07z instanceof C04470n3)) {
                c07z = c07z;
            }
        }
        c07z.A04(c0cb, t);
    }

    public C04420mu(C06E c06e, C07z<T> c07z, Type type) {
        this.A00 = c06e;
        this.A01 = c07z;
        this.A02 = type;
    }
}
