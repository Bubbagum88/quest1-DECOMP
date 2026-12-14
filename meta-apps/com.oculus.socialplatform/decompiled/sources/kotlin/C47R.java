package kotlin;

import android.graphics.PorterDuff;
import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.47R, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C47R {
    public static C47R A01;
    public static final PorterDuff.Mode A02 = PorterDuff.Mode.SRC_IN;
    public C47H A00;

    public static synchronized C47R A00() {
        C47R c47r;
        synchronized (C47R.class) {
            if (A01 == null) {
                A01();
            }
            c47r = A01;
        }
        return c47r;
    }

    public static synchronized void A01() {
        C47H c47h;
        synchronized (C47R.class) {
            if (A01 == null) {
                C47R c47r = new C47R();
                A01 = c47r;
                synchronized (C47H.class) {
                    try {
                        c47h = C47H.A05;
                        if (c47h == null) {
                            c47h = new C47H();
                            C47H.A05 = c47h;
                        }
                    } finally {
                    }
                }
                c47r.A00 = c47h;
                C47H c47h2 = A01.A00;
                C47M c47m = new C47M();
                synchronized (c47h2) {
                    try {
                        c47h2.A01 = c47m;
                    } catch (Throwable th) {
                        throw th;
                    }
                }
            }
        }
    }
}
