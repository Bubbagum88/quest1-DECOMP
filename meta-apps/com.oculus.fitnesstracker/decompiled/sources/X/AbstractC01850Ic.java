package X;

import android.util.Log;

/* renamed from: X.0Ic, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01850Ic {
    public static final void A00(C06650ft c06650ft, Object obj, String str) {
        if (c06650ft == null) {
            Log.e("EventEmitterUtils", C000200j.A0H("Cannot emit event '", str, "' because the application context was null"));
        } else {
            C06650ft.A00(c06650ft).emit(str, obj);
        }
    }
}
