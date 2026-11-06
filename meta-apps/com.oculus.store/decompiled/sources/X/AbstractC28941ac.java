package X;

import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.1ac, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC28941ac {
    public static WritableNativeMap A00(String str) {
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putString("message", str);
        return writableNativeMapA0Q;
    }

    public static WritableNativeMap A01(Throwable th) {
        AbstractC25841Lg.A08("ReactNative", th.getMessage(), th);
        return A00(th.getMessage());
    }
}
