package X;

import X.AbstractC48622Uq;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.2VJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2VJ<T extends AbstractC48622Uq<T, ?>> {
    public static final C2VS A01;
    public final T A00;

    static {
        C2VS c2vs = C2VS.A02;
        if (c2vs == null) {
            synchronized (C2VS.class) {
                c2vs = C2VS.A02;
                if (c2vs == null) {
                    Class<?> cls = AbstractC48722Va.A00;
                    if (cls != null) {
                        try {
                            c2vs = (C2VS) AnonymousClass000.A0c(null, cls.getDeclaredMethod("getEmptyRegistry", new Class[0]));
                            if (c2vs != null) {
                            }
                        } catch (Exception unused) {
                        }
                        C2VS.A02 = c2vs;
                    }
                    c2vs = C2VS.A01;
                    C2VS.A02 = c2vs;
                }
            }
        }
        A01 = c2vs;
    }

    public C2VJ(T defaultInstance) {
        this.A00 = defaultInstance;
    }

    public C2VJ() {
    }
}
