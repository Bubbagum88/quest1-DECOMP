package X;

import android.os.Handler;
import android.os.Looper;

/* renamed from: X.0gI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06760gI {
    public static Handler A00;

    public static void A00(Runnable runnable) {
        synchronized (C06760gI.class) {
            if (A00 == null) {
                A00 = AnonymousClass001.A05();
            }
        }
        A00.postDelayed(runnable, 0L);
    }

    public static boolean A01() {
        return AnonymousClass000.A1W(Looper.getMainLooper().getThread(), Thread.currentThread());
    }
}
