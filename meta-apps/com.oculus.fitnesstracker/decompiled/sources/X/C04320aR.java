package X;

import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.modules.core.DeviceEventManagerModule;
import java.net.SocketTimeoutException;

/* renamed from: X.0aR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04320aR {
    public static void A00(DeviceEventManagerModule.RCTDeviceEventEmitter rCTDeviceEventEmitter, String str, Throwable th, int i) {
        WritableNativeArray A09 = AnonymousClass001.A09(i);
        A09.pushString(str);
        if (th != null && th.getClass() == SocketTimeoutException.class) {
            A09.pushBoolean(true);
        }
        if (rCTDeviceEventEmitter != null) {
            rCTDeviceEventEmitter.emit("didCompleteNetworkResponse", A09);
        }
    }
}
