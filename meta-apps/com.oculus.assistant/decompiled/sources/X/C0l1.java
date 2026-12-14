package X;

import android.os.Handler;
import android.os.Looper;

/* renamed from: X.0l1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0l1 {
    public static final AbstractC07860l0 A00;

    static {
        Object c0ap;
        Object A0X;
        try {
            A0X = C0S9.A0X(Looper.getMainLooper(), null, Handler.class.getDeclaredMethod("createAsync", Looper.class));
        } catch (Throwable th) {
            c0ap = new C0AP(th);
        }
        if (A0X == null) {
            throw AnonymousClass000.A0B("null cannot be cast to non-null type android.os.Handler");
        }
        c0ap = new C07420jy((Handler) A0X, false);
        A00 = (AbstractC07860l0) (c0ap instanceof C0AP ? null : c0ap);
    }
}
