package X;

import java.util.Collections;
import java.util.Map;

/* renamed from: X.1HE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HE {
    public static final C1HE A01 = new C1HE(true);
    public static volatile C1HE A02;
    public final Map A00;

    public static C1HE A00() {
        C1HE c1he;
        C1HE c1he2 = A02;
        if (c1he2 != null) {
            return c1he2;
        }
        synchronized (C1HE.class) {
            c1he = A02;
            if (c1he == null) {
                Class cls = C1HF.A00;
                if (cls != null) {
                    try {
                        c1he = (C1HE) cls.getDeclaredMethod("getEmptyRegistry", new Class[0]).invoke(null, new Object[0]);
                    } catch (Exception unused) {
                    }
                    if (c1he != null) {
                        A02 = c1he;
                    }
                }
                c1he = A01;
                A02 = c1he;
            }
        }
        return c1he;
    }

    public C1HE(boolean z) {
        this.A00 = Collections.emptyMap();
    }

    public C1HE() {
        this.A00 = AnonymousClass000.A0j();
    }
}
