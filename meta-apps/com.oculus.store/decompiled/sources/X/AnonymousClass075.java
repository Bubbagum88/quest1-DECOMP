package X;

import android.os.Handler;
import android.os.Looper;

/* renamed from: X.075, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass075 {
    public static final InterfaceC16980pn A00 = AbstractC36071nI.A00(C1VU.A01, new C16310oR(18));

    public static final void A00(Runnable runnable) {
        C12060fs.A0P(runnable, 0);
        ((Handler) A00.getValue()).postDelayed(runnable, 0L);
    }

    public static final boolean A01() {
        return C12060fs.areEqual(Looper.getMainLooper().getThread(), Thread.currentThread());
    }
}
