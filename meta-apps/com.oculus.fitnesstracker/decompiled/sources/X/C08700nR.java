package X;

import android.graphics.PorterDuff;

/* renamed from: X.0nR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08700nR {
    public static C08700nR A01;
    public static final PorterDuff.Mode A02 = PorterDuff.Mode.SRC_IN;
    public C08670nO A00;

    public static synchronized C08700nR A00() {
        C08700nR c08700nR;
        synchronized (C08700nR.class) {
            if (A01 == null) {
                A01();
            }
            c08700nR = A01;
        }
        return c08700nR;
    }

    public static synchronized void A01() {
        C08670nO c08670nO;
        synchronized (C08700nR.class) {
            if (A01 == null) {
                C08700nR c08700nR = new C08700nR();
                A01 = c08700nR;
                synchronized (C08670nO.class) {
                    try {
                        c08670nO = C08670nO.A05;
                        if (c08670nO == null) {
                            c08670nO = new C08670nO();
                            C08670nO.A05 = c08670nO;
                        }
                    } finally {
                    }
                }
                c08700nR.A00 = c08670nO;
                C08670nO c08670nO2 = A01.A00;
                C08680nP c08680nP = new C08680nP();
                synchronized (c08670nO2) {
                    try {
                        c08670nO2.A01 = c08680nP;
                    } catch (Throwable th) {
                        throw th;
                    }
                }
            }
        }
    }
}
