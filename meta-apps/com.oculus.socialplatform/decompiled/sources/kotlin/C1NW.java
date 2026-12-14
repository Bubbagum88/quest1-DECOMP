package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1NW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1NW {
    public static boolean A00;

    public static synchronized void A00() {
        synchronized (C1NW.class) {
            if (!A00) {
                C070316u.A08("msysjniinfra");
                A00 = true;
            }
        }
    }
}
