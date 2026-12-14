package X;

import java.io.OutputStream;

/* renamed from: X.0iO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06900iO {
    public static C02300Mu A00;

    public static synchronized C02300Mu A00() {
        C02300Mu c02300Mu;
        synchronized (C06900iO.class) {
            c02300Mu = A00;
            if (c02300Mu == null) {
                c02300Mu = new C02300Mu(C0Hx.A00().getAssets());
                A00 = c02300Mu;
            }
        }
        return c02300Mu;
    }

    public static C02330Mz A01(OutputStream outputStream) {
        return new C02330Mz(A00().A00, new C0DU().A2x(new C0DJ(outputStream)));
    }
}
