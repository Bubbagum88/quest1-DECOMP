package X;

import android.os.Handler;
import android.os.Looper;

/* renamed from: X.0nh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15930nh {
    public static final AbstractC17180qG A00;

    static {
        Object c15940ni;
        try {
            Object objInvoke = Handler.class.getDeclaredMethod("createAsync", Looper.class).invoke(null, Looper.getMainLooper());
            C12060fs.A0Y(objInvoke, "null cannot be cast to non-null type android.os.Handler");
            c15940ni = new C17140qC((Handler) objInvoke, false);
        } catch (Throwable th) {
            c15940ni = new C15940ni(th);
        }
        A00 = (AbstractC17180qG) (c15940ni instanceof C15940ni ? null : c15940ni);
    }
}
