package X;

import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.modules.network.InspectorNetworkReporter;
import java.net.SocketTimeoutException;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.1Jw, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Jw {
    public static final Map<String, String> A00(C1K1 c1k1) {
        String string;
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        String[] strArr = c1k1.A00;
        int length = strArr.length / 2;
        for (int i = 0; i < length; i++) {
            String str = strArr[i * 2];
            if (linkedHashMap.containsKey(str)) {
                Object obj = linkedHashMap.get(str);
                String str2 = strArr[(i * 2) + 1];
                StringBuilder sb = new StringBuilder();
                sb.append(obj);
                sb.append(", ");
                sb.append(str2);
                string = sb.toString();
            } else {
                string = strArr[(i * 2) + 1];
            }
            linkedHashMap.put(str, string);
        }
        return linkedHashMap;
    }

    public static final void A01(AbstractC05910Op abstractC05910Op, String str, String str2, Throwable th, int i) {
        C12060fs.A0P(str, 2);
        InspectorNetworkReporter.reportRequestFailed(str, false);
        if (abstractC05910Op != null) {
            WritableNativeArray writableNativeArray = new WritableNativeArray();
            writableNativeArray.pushInt(i);
            writableNativeArray.pushString(str2);
            if (SocketTimeoutException.class.equals(AnonymousClass002.A0e(th))) {
                writableNativeArray.pushBoolean(true);
            }
            abstractC05910Op.A0G("didCompleteNetworkResponse", writableNativeArray);
        }
    }
}
