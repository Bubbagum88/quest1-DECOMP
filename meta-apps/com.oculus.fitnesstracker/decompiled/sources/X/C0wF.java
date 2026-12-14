package X;

import android.os.Handler;
import android.os.Looper;

/* renamed from: X.0wF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0wF {
    public static final C0wL A00;

    static {
        Object c0wV;
        Object invoke;
        try {
            invoke = Handler.class.getDeclaredMethod("createAsync", Looper.class).invoke(null, Looper.getMainLooper());
        } catch (Throwable th) {
            c0wV = new C0wV(th);
        }
        if (invoke == null) {
            throw AnonymousClass000.A0I("null cannot be cast to non-null type android.os.Handler");
        }
        c0wV = new C0wG((Handler) invoke, false);
        A00 = (C0wL) (c0wV instanceof C0wV ? null : c0wV);
    }
}
