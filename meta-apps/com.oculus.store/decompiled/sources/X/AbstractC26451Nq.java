package X;

import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.devsupport.CxxInspectorPackagerConnection;
import com.facebook.react.modules.network.InspectorNetworkReporter;
import com.facebook.react.modules.websocket.WebSocketModule;

/* renamed from: X.1Nq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC26451Nq {
    public final void A00(String str, int i) {
        String str2;
        if (!(this instanceof C25541Jv)) {
            C1KO c1ko = (C1KO) this;
            CxxInspectorPackagerConnection.DelegateImpl delegateImpl = c1ko.A00;
            final CxxInspectorPackagerConnection.WebSocketDelegate webSocketDelegate = c1ko.A01;
            delegateImpl.scheduleCallback(new Runnable() { // from class: X.1KR
                public static final String __redex_internal_original_name = "CxxInspectorPackagerConnection$DelegateImpl$connectWebSocket$webSocket$1$onClosed$1";

                @Override // java.lang.Runnable
                public final void run() {
                    CxxInspectorPackagerConnection.WebSocketDelegate webSocketDelegate2 = webSocketDelegate;
                    webSocketDelegate2.didClose();
                    webSocketDelegate2.close();
                }
            }, 0L);
            return;
        }
        C25541Jv c25541Jv = (C25541Jv) this;
        C12060fs.A0P(str, 2);
        WebSocketModule webSocketModule = c25541Jv.A01;
        int i2 = c25541Jv.A00;
        if (C1FG.A00.fuseboxWebSocketEventsEnabled() && (str2 = (String) AnonymousClass001.A0c(webSocketModule.A02, i2)) != null) {
            InspectorNetworkReporter.reportWebSocketClosed(str2);
        }
        webSocketModule.A02.remove(Integer.valueOf(i2));
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putInt("id", i2);
        writableNativeMapA0Q.putInt("code", i);
        writableNativeMapA0Q.putString("reason", str);
        WebSocketModule.A01(writableNativeMapA0Q, webSocketModule, "websocketClosed");
    }
}
