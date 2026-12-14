package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.1Lz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16441Lz {
    public static WritableMap A00(String str) {
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putString("message", str);
        return writableNativeMap;
    }

    public static WritableMap A01(Throwable th) {
        C0GF.A0B(th.getMessage(), th);
        return A00(th.getMessage());
    }
}
