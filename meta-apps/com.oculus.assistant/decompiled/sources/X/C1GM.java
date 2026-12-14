package X;

import android.graphics.PorterDuff;

/* renamed from: X.1GM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1GM {
    public static C1GM A01;
    public static final PorterDuff.Mode A02 = PorterDuff.Mode.SRC_IN;
    public C1GO A00;

    public static synchronized C1GM A00() {
        C1GM c1gm;
        synchronized (C1GM.class) {
            if (A01 == null) {
                A01();
            }
            c1gm = A01;
        }
        return c1gm;
    }

    public static synchronized void A01() {
        C1GO c1go;
        synchronized (C1GM.class) {
            if (A01 == null) {
                C1GM c1gm = new C1GM();
                A01 = c1gm;
                synchronized (C1GO.class) {
                    try {
                        c1go = C1GO.A05;
                        if (c1go == null) {
                            c1go = new C1GO();
                            C1GO.A05 = c1go;
                        }
                    } finally {
                    }
                }
                c1gm.A00 = c1go;
                C1GO c1go2 = A01.A00;
                C1GQ c1gq = new C1GQ();
                synchronized (c1go2) {
                    try {
                        c1go2.A01 = c1gq;
                    } catch (Throwable th) {
                        throw th;
                    }
                }
            }
        }
    }
}
