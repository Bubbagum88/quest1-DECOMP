package com.facebook.react.modules.websocket;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC24531Cs;
import X.AbstractC25841Lg;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C12060fs;
import X.C1FG;
import X.C1KB;
import X.C1L6;
import X.C1L8;
import X.C1MR;
import X.C20920xm;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.modules.network.InspectorNetworkReporter;
import java.net.URI;
import java.util.Iterator;
import java.util.Map;

@ReactModule(name = "WebSocketModule")
/* loaded from: classes.dex */
public final class WebSocketModule extends C1KB {
    public final C20920xm A00;
    public final Map A01;
    public final Map<Integer, String> A02;
    public final Map A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public WebSocketModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.A03 = AnonymousClass000.A10();
        this.A01 = AnonymousClass000.A10();
        this.A00 = new C20920xm();
        this.A02 = AnonymousClass000.A10();
    }

    public static final String A00(URI uri) {
        boolean zEquals;
        String scheme = uri.getScheme();
        if (scheme == null) {
            return "";
        }
        int iHashCode = scheme.hashCode();
        if (iHashCode == 3804) {
            return scheme.equals("ws") ? "http" : "";
        }
        if (iHashCode == 118039) {
            return scheme.equals("wss") ? "https" : "";
        }
        if (iHashCode == 3213448) {
            zEquals = scheme.equals("http");
        } else {
            if (iHashCode != 99617003) {
                return "";
            }
            zEquals = scheme.equals("https");
        }
        if (!zEquals) {
            return "";
        }
        String scheme2 = uri.getScheme();
        C12060fs.A0L(scheme2);
        return scheme2;
    }

    public static final void A01(ReadableMap readableMap, WebSocketModule webSocketModule, String str) {
        AbstractC05910Op abstractC05910OpA0B = AbstractC24531Cs.A0B(webSocketModule);
        if (abstractC05910OpA0B.A0H()) {
            abstractC05910OpA0B.A0G(str, readableMap);
        }
    }

    public static void A02(WritableNativeMap writableNativeMap, WebSocketModule webSocketModule, Object obj, Map map) {
        writableNativeMap.putString("reason", "client is null");
        A01(writableNativeMap, webSocketModule, "websocketClosed");
        map.remove(obj);
        webSocketModule.A01.remove(obj);
        webSocketModule.A02.remove(obj);
    }

    public static final void A03(WebSocketModule webSocketModule, String str, int i) {
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putInt("id", i);
        writableNativeMapA0Q.putString("message", str);
        A01(writableNativeMapA0Q, webSocketModule, "websocketFailed");
    }

    @Override // X.C1KB
    public final void addListener(String str) {
    }

    @Override // X.C1KB
    public final void close(double d, String str, double d2) {
        int i = (int) d2;
        Map map = this.A03;
        Integer numValueOf = Integer.valueOf(i);
        C1MR c1mr = (C1MR) map.get(numValueOf);
        if (c1mr != null) {
            try {
                c1mr.A01((int) d, str);
                map.remove(numValueOf);
                this.A01.remove(numValueOf);
            } catch (Exception e) {
                AbstractC25841Lg.A07("ReactNative", AbstractC10410d4.A0C("Could not close WebSocket connection for id ", i), e);
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:88:0x0104 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // X.C1KB
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void connect(java.lang.String r19, com.facebook.react.bridge.ReadableArray r20, com.facebook.react.bridge.ReadableMap r21, double r22) {
        /*
            Method dump skipped, instructions count: 501
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.modules.websocket.WebSocketModule.connect(java.lang.String, com.facebook.react.bridge.ReadableArray, com.facebook.react.bridge.ReadableMap, double):void");
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        Map map = this.A03;
        Iterator itA11 = AnonymousClass002.A11(map);
        while (itA11.hasNext()) {
            ((C1MR) itA11.next()).A01(1001, null);
        }
        map.clear();
        this.A01.clear();
        this.A02.clear();
    }

    @Override // X.C1KB
    public final void ping(double d) {
        int i = (int) d;
        Map map = this.A03;
        Integer numValueOf = Integer.valueOf(i);
        C1MR c1mr = (C1MR) map.get(numValueOf);
        if (c1mr != null) {
            try {
                C1MR.A00(c1mr, C1L8.A02, 2);
                return;
            } catch (Exception e) {
                A03(this, e.getMessage(), i);
                return;
            }
        }
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putInt("id", i);
        writableNativeMapA0Q.putString("message", "client is null");
        A01(writableNativeMapA0Q, this, "websocketFailed");
        WritableNativeMap writableNativeMapA0Q2 = AnonymousClass000.A0Q();
        writableNativeMapA0Q2.putInt("id", i);
        writableNativeMapA0Q2.putInt("code", 0);
        A02(writableNativeMapA0Q2, this, numValueOf, map);
    }

    @Override // X.C1KB
    public final void removeListeners(double d) {
    }

    @Override // X.C1KB
    public final void send(String str, double d) {
        String strA0g;
        C12060fs.A0P(str, 0);
        int i = (int) d;
        Map map = this.A03;
        Integer numValueOf = Integer.valueOf(i);
        C1MR c1mr = (C1MR) map.get(numValueOf);
        if (c1mr != null) {
            try {
                if (C1FG.A00.fuseboxWebSocketEventsEnabled() && (strA0g = AnonymousClass001.A0g(numValueOf, this.A02)) != null) {
                    InspectorNetworkReporter.reportWebSocketMessageSent(strA0g, str);
                }
                C1MR.A00(c1mr, C1L6.A01(str), 1);
                return;
            } catch (Exception e) {
                A03(this, e.getMessage(), i);
                return;
            }
        }
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putInt("id", i);
        writableNativeMapA0Q.putString("message", "client is null");
        A01(writableNativeMapA0Q, this, "websocketFailed");
        WritableNativeMap writableNativeMapA0Q2 = AnonymousClass000.A0Q();
        writableNativeMapA0Q2.putInt("id", i);
        writableNativeMapA0Q2.putInt("code", 0);
        A02(writableNativeMapA0Q2, this, numValueOf, map);
    }

    @Override // X.C1KB
    public final void sendBinary(String str, double d) {
        String strA0g;
        C12060fs.A0P(str, 0);
        int i = (int) d;
        Map map = this.A03;
        Integer numValueOf = Integer.valueOf(i);
        C1MR c1mr = (C1MR) map.get(numValueOf);
        if (c1mr == null) {
            WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
            writableNativeMapA0Q.putInt("id", i);
            writableNativeMapA0Q.putString("message", "client is null");
            A01(writableNativeMapA0Q, this, "websocketFailed");
            WritableNativeMap writableNativeMapA0Q2 = AnonymousClass000.A0Q();
            writableNativeMapA0Q2.putInt("id", i);
            writableNativeMapA0Q2.putInt("code", 0);
            A02(writableNativeMapA0Q2, this, numValueOf, map);
            return;
        }
        try {
            C1L8 c1l8A00 = C1L6.A00(str);
            if (c1l8A00 == null) {
                throw AnonymousClass000.A0Y("bytes == null");
            }
            if (C1FG.A00.fuseboxWebSocketEventsEnabled() && (strA0g = AnonymousClass001.A0g(numValueOf, this.A02)) != null) {
                InspectorNetworkReporter.reportWebSocketMessageSent(strA0g, c1l8A00);
            }
            C1MR.A00(c1mr, c1l8A00, 2);
        } catch (Exception e) {
            A03(this, e.getMessage(), i);
        }
    }
}
