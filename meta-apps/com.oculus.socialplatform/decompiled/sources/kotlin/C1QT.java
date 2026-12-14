package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1QT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1QT {
    public static boolean A00;

    public static synchronized void A00() {
        synchronized (C1QT.class) {
            if (!A00) {
                C070316u.A08("msysjni");
                A00 = true;
            }
        }
    }
}
