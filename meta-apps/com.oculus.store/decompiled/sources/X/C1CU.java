package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableMap;

/* renamed from: X.1CU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1CU extends Exception {
    public static void A00(Promise promise, WritableMap writableMap, String str) {
        promise.reject(new C1CU(str, null), writableMap);
    }
}
