package androidx.core.provider;

import X.AnonymousClass002;
import android.os.Handler;
import android.os.Looper;

/* loaded from: classes.dex */
public class CalleeHandler {
    public static Handler create() {
        return Looper.myLooper() == null ? AnonymousClass002.A0V() : new Handler();
    }
}
