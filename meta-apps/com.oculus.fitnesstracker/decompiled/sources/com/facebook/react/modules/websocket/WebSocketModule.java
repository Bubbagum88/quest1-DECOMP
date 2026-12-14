package com.facebook.react.modules.websocket;

import X.AbstractC01330Di;
import X.AbstractC11580t7;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C05040bp;
import X.C06650ft;
import X.C0GF;
import X.C0QP;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import okhttp3.WebSocket;
import okhttp3.internal.ws.WebSocketProtocol;
import okio.ByteString;

@ReactModule(hasConstants = false, name = "WebSocketModule")
/* loaded from: classes.dex */
public final class WebSocketModule extends AbstractC11580t7 {
    public C05040bp A00;
    public final Map A01;
    public final Map A02;

    @Override // X.AbstractC11580t7
    public final void addListener(String str) {
    }

    @Override // X.AbstractC11580t7
    public final void close(double d, String str, double d2) {
        int i = (int) d2;
        Map map = this.A02;
        Integer valueOf = Integer.valueOf(i);
        WebSocket webSocket = (WebSocket) map.get(valueOf);
        if (webSocket != null) {
            try {
                webSocket.close((int) d, str);
                map.remove(valueOf);
                this.A01.remove(valueOf);
            } catch (Exception e) {
                C0GF.A07("ReactNative", C000200j.A0C("Could not close WebSocket connection for id ", i), e);
            }
        }
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "WebSocketModule";
    }

    @Override // X.AbstractC11580t7
    public final void ping(double d) {
        int i = (int) d;
        Map map = this.A02;
        Integer valueOf = Integer.valueOf(i);
        WebSocket webSocket = (WebSocket) map.get(valueOf);
        if (webSocket != null) {
            try {
                webSocket.send(ByteString.EMPTY);
                return;
            } catch (Exception e) {
                A03(i, e.getMessage());
                return;
            }
        }
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putInt("id", i);
        A0A.putString("message", "client is null");
        A09("websocketFailed", A0A);
        WritableNativeMap A0A2 = AnonymousClass000.A0A();
        A0A2.putInt("id", i);
        A0A2.putInt("code", 0);
        A0A2.putString("reason", "client is null");
        A09("websocketClosed", A0A2);
        map.remove(valueOf);
        this.A01.remove(valueOf);
    }

    @Override // X.AbstractC11580t7
    public final void removeListeners(double d) {
    }

    @Override // X.AbstractC11580t7
    public final void send(String str, double d) {
        int i = (int) d;
        Map map = this.A02;
        Integer valueOf = Integer.valueOf(i);
        WebSocket webSocket = (WebSocket) map.get(valueOf);
        if (webSocket != null) {
            try {
                webSocket.send(str);
                return;
            } catch (Exception e) {
                A03(i, e.getMessage());
                return;
            }
        }
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putInt("id", i);
        A0A.putString("message", "client is null");
        A09("websocketFailed", A0A);
        WritableNativeMap A0A2 = AnonymousClass000.A0A();
        A0A2.putInt("id", i);
        A0A2.putInt("code", 0);
        A0A2.putString("reason", "client is null");
        A09("websocketClosed", A0A2);
        map.remove(valueOf);
        this.A01.remove(valueOf);
    }

    @Override // X.AbstractC11580t7
    public final void sendBinary(String str, double d) {
        int i = (int) d;
        Map map = this.A02;
        Integer valueOf = Integer.valueOf(i);
        WebSocket webSocket = (WebSocket) map.get(valueOf);
        if (webSocket != null) {
            try {
                webSocket.send(ByteString.decodeBase64(str));
                return;
            } catch (Exception e) {
                A03(i, e.getMessage());
                return;
            }
        }
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putInt("id", i);
        A0A.putString("message", "client is null");
        A09("websocketFailed", A0A);
        WritableNativeMap A0A2 = AnonymousClass000.A0A();
        A0A2.putInt("id", i);
        A0A2.putInt("code", 0);
        A0A2.putString("reason", "client is null");
        A09("websocketClosed", A0A2);
        map.remove(valueOf);
        this.A01.remove(valueOf);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0045, code lost:
    
        if (r1 == false) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A00(java.lang.String r11) {
        /*
            java.lang.String r3 = ""
            java.net.URI r4 = new java.net.URI     // Catch: java.net.URISyntaxException -> L9b
            r4.<init>(r11)     // Catch: java.net.URISyntaxException -> L9b
            java.lang.String r1 = r4.getScheme()     // Catch: java.net.URISyntaxException -> L9b
            int r10 = r1.hashCode()     // Catch: java.net.URISyntaxException -> L9b
            r0 = 3804(0xedc, float:5.33E-42)
            java.lang.String r8 = "https"
            java.lang.String r7 = "http"
            r2 = -1
            r9 = 3
            r6 = 2
            r5 = 1
            if (r10 == r0) goto L3e
            r0 = 118039(0x1cd17, float:1.65408E-40)
            if (r10 == r0) goto L36
            r0 = 3213448(0x310888, float:4.503E-39)
            if (r10 == r0) goto L30
            r0 = 99617003(0x5f008eb, float:2.2572767E-35)
            if (r10 != r0) goto L47
            boolean r1 = r1.equals(r8)     // Catch: java.net.URISyntaxException -> L9b
            r0 = 3
            goto L45
        L30:
            boolean r1 = r1.equals(r7)     // Catch: java.net.URISyntaxException -> L9b
            r0 = 2
            goto L45
        L36:
            java.lang.String r0 = "wss"
            boolean r1 = r1.equals(r0)     // Catch: java.net.URISyntaxException -> L9b
            r0 = 0
            goto L45
        L3e:
            java.lang.String r0 = "ws"
            boolean r1 = r1.equals(r0)     // Catch: java.net.URISyntaxException -> L9b
            r0 = 1
        L45:
            if (r1 != 0) goto L48
        L47:
            r0 = -1
        L48:
            if (r0 == 0) goto L5a
            if (r0 == r5) goto L51
            if (r0 == r6) goto L63
            if (r0 == r9) goto L63
            goto L6f
        L51:
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0g(r3)     // Catch: java.net.URISyntaxException -> L9b
            java.lang.String r3 = X.AnonymousClass000.A0P(r7, r0)     // Catch: java.net.URISyntaxException -> L9b
            goto L6f
        L5a:
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0g(r3)     // Catch: java.net.URISyntaxException -> L9b
            java.lang.String r3 = X.AnonymousClass000.A0P(r8, r0)     // Catch: java.net.URISyntaxException -> L9b
            goto L6f
        L63:
            java.lang.String r1 = r4.getScheme()     // Catch: java.net.URISyntaxException -> L9b
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0g(r3)     // Catch: java.net.URISyntaxException -> L9b
            java.lang.String r3 = X.AnonymousClass000.A0P(r1, r0)     // Catch: java.net.URISyntaxException -> L9b
        L6f:
            int r0 = r4.getPort()     // Catch: java.net.URISyntaxException -> L9b
            if (r0 == r2) goto L8c
            java.lang.String r2 = "%s://%s:%s"
            java.lang.String r1 = r4.getHost()     // Catch: java.net.URISyntaxException -> L9b
            int r0 = r4.getPort()     // Catch: java.net.URISyntaxException -> L9b
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)     // Catch: java.net.URISyntaxException -> L9b
            java.lang.Object[] r0 = new java.lang.Object[]{r3, r1, r0}     // Catch: java.net.URISyntaxException -> L9b
            java.lang.String r0 = java.lang.String.format(r2, r0)     // Catch: java.net.URISyntaxException -> L9b
            return r0
        L8c:
            java.lang.String r1 = "%s://%s"
            java.lang.String r0 = r4.getHost()     // Catch: java.net.URISyntaxException -> L9b
            java.lang.Object[] r0 = new java.lang.Object[]{r3, r0}     // Catch: java.net.URISyntaxException -> L9b
            java.lang.String r0 = java.lang.String.format(r1, r0)     // Catch: java.net.URISyntaxException -> L9b
            return r0
        L9b:
            java.lang.String r1 = "Unable to set "
            java.lang.String r0 = " as default origin header"
            java.lang.String r0 = X.C000200j.A0H(r1, r11, r0)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0E(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.modules.websocket.WebSocketModule.A00(java.lang.String):java.lang.String");
    }

    /* JADX WARN: Code restructure failed: missing block: B:33:0x00b1, code lost:
    
        if (r9 == false) goto L27;
     */
    @Override // X.AbstractC11580t7
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void connect(java.lang.String r13, com.facebook.react.bridge.ReadableArray r14, com.facebook.react.bridge.ReadableMap r15, double r16) {
        /*
            Method dump skipped, instructions count: 295
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.modules.websocket.WebSocketModule.connect(java.lang.String, com.facebook.react.bridge.ReadableArray, com.facebook.react.bridge.ReadableMap, double):void");
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void invalidate() {
        Map map = this.A02;
        Iterator A0S = AnonymousClass001.A0S(map);
        while (A0S.hasNext()) {
            ((WebSocket) A0S.next()).close(WebSocketProtocol.CLOSE_CLIENT_GOING_AWAY, null);
        }
        map.clear();
        this.A01.clear();
    }

    public WebSocketModule(C0QP c0qp) {
        super(c0qp);
        this.A02 = new ConcurrentHashMap();
        this.A01 = new ConcurrentHashMap();
        this.A00 = new C05040bp(c0qp);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void A03(int i, String str) {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putInt("id", i);
        A0A.putString("message", str);
        A09("websocketFailed", A0A);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void A09(String str, WritableMap writableMap) {
        C0QP A06 = AbstractC01330Di.A06(this);
        if (A06.A0C()) {
            C06650ft.A00(A06).emit(str, writableMap);
        }
    }
}
