package X;

import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.devsupport.CxxInspectorPackagerConnection;
import com.facebook.react.modules.network.InspectorNetworkReporter;
import com.facebook.react.modules.websocket.WebSocketModule;
import com.google.common.collect.ImmutableList;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.net.ProtocolException;
import java.net.SocketTimeoutException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.2fs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52452fs implements C1OE {
    public final int $t;
    public final Object A00;
    public final Object A01;

    public C52452fs(Object obj, int i, Object obj2) {
        this.$t = i;
        this.A01 = obj;
        this.A00 = obj2;
    }

    @Override // X.C1OE
    public final void AEV(IOException iOException, C1M4 c1m4) {
        if (this.$t != 0) {
            ((C1MR) this.A00).A02(iOException);
            return;
        }
        C19T c19t = (C19T) this.A01;
        C19P c19p = c19t.A03;
        InterfaceC238319j interfaceC238319j = c19t.A01;
        c19t.A04.execute(new RunnableC238019e(c19t.A00, interfaceC238319j, c19p, null, iOException));
    }

    @Override // X.C1OE
    public final void AGo(C1M4 c1m4, C1MK c1mk) throws Exception {
        String string;
        String str;
        String str2;
        String strA0g;
        ScheduledExecutorService scheduledExecutorService;
        if (this.$t == 0) {
            C19T c19t = (C19T) this.A01;
            try {
                String strA02 = c1mk.A0B.A02();
                C19P c19p = c19t.A03;
                C12060fs.A0P(strA02, 0);
                C19a c19a = (C19a) c19t.A02;
                Class<? extends T> cls = c19a.A02;
                try {
                    JSONObject jSONObject = new JSONObject(strA02);
                    JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("error");
                    final boolean z = true;
                    if (jSONObjectOptJSONObject != null) {
                        final String strA0Y = AbstractC10410d4.A0Y(c19a.A03, " Response Error: ", jSONObjectOptJSONObject.toString(), " in response: ", jSONObject.toString());
                        C24261Bk c24261Bk = new C24261Bk();
                        c24261Bk.A00 = jSONObjectOptJSONObject;
                        final ImmutableList immutableListA04 = ImmutableList.A04(c24261Bk);
                        throw new Exception(strA0Y, immutableListA04, z) { // from class: X.0nl
                            public static final long serialVersionUID = 1;
                            public final ImmutableList mErrors;
                            public final boolean mIsCriticalError;

                            {
                                this.mErrors = ImmutableList.A08(immutableListA04);
                                this.mIsCriticalError = z;
                            }
                        };
                    }
                    JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray("errors");
                    if (jSONArrayOptJSONArray == null || jSONArrayOptJSONArray.length() <= 0) {
                        JSONObject jSONObjectOptJSONObject2 = jSONObject.optJSONObject("data");
                        if (jSONObjectOptJSONObject2 == null) {
                            final String strA0O = AbstractC10410d4.A0O(c19a.A03, " Response Error: missing or invalid 'data' in response: ", jSONObject.toString());
                            final ImmutableList immutableListOf = ImmutableList.of();
                            throw new Exception(strA0O, immutableListOf, z) { // from class: X.0nl
                                public static final long serialVersionUID = 1;
                                public final ImmutableList mErrors;
                                public final boolean mIsCriticalError;

                                {
                                    this.mErrors = ImmutableList.A08(immutableListOf);
                                    this.mIsCriticalError = z;
                                }
                            };
                        }
                        Object objNewInstance = cls.getConstructor(JSONObject.class).newInstance(jSONObjectOptJSONObject2);
                        c19t.A04.execute(new RunnableC238019e(c19t.A00, c19t.A01, c19p, objNewInstance, null));
                        return;
                    }
                    final ArrayList arrayList = new ArrayList();
                    for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                        JSONObject jSONObject2 = jSONArrayOptJSONArray.getJSONObject(i);
                        C24261Bk c24261Bk2 = new C24261Bk();
                        c24261Bk2.A00 = jSONObject2;
                        arrayList.add(c24261Bk2);
                    }
                    final boolean z2 = false;
                    Iterator it = arrayList.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        try {
                            string = ((C24261Bk) it.next()).A00.getString("severity");
                        } catch (JSONException e) {
                            C0I6.A01("MinimalGraphQLError", "Failed to get severity from GraphQL error", e);
                            string = null;
                        }
                        if ("CRITICAL".equals(string)) {
                            z2 = true;
                            break;
                        }
                    }
                    final String strA0O2 = AbstractC10410d4.A0O(c19a.A03, " Response Errors: ", jSONArrayOptJSONArray.toString());
                    throw new Exception(strA0O2, arrayList, z2) { // from class: X.0nl
                        public static final long serialVersionUID = 1;
                        public final ImmutableList mErrors;
                        public final boolean mIsCriticalError;

                        {
                            this.mErrors = ImmutableList.A08(arrayList);
                            this.mIsCriticalError = z2;
                        }
                    };
                } catch (JSONException e2) {
                    throw new JSONException(AbstractC10410d4.A0G("Invalid JSON response from server: ", strA02), e2);
                }
            } catch (C15970nl | IOException | IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException | JSONException e3) {
                C19P c19p2 = c19t.A03;
                c19t.A04.execute(new RunnableC238019e(c19t.A00, c19t.A01, c19p2, null, e3));
                return;
            }
        }
        C1MU c1mu = c1mk.A0C;
        try {
            final C1MR c1mr = (C1MR) this.A00;
            int i2 = c1mk.A00;
            if (i2 != 101) {
                throw new ProtocolException(AbstractC10410d4.A0W("Expected HTTP 101 response but was '", " ", c1mk.A03, "'", i2));
            }
            String strA00 = c1mk.A00("Connection", null);
            if (!"Upgrade".equalsIgnoreCase(strA00)) {
                throw new ProtocolException(AbstractC10410d4.A0O("Expected 'Connection' header value 'Upgrade' but was '", strA00, "'"));
            }
            String strA002 = c1mk.A00("Upgrade", null);
            if (!"websocket".equalsIgnoreCase(strA002)) {
                throw new ProtocolException(AbstractC10410d4.A0O("Expected 'Upgrade' header value 'websocket' but was '", strA002, "'"));
            }
            String strA003 = c1mk.A00("Sec-WebSocket-Accept", null);
            String strA01 = C1L6.A01(AbstractC10410d4.A0G(c1mr.A0H, "258EAFA5-E914-47DA-95CA-C5AB0DC85B11")).A07("SHA-1").A01();
            if (!strA01.equals(strA003)) {
                throw new ProtocolException(AbstractC10410d4.A0Y("Expected 'Sec-WebSocket-Accept' header value '", strA01, "' but was '", strA003, "'"));
            }
            if (c1mu == null) {
                throw new ProtocolException("Web Socket exchange missing: bad interceptor?");
            }
            C1M7 c1m7 = c1mu.A03;
            if (c1m7.A08) {
                throw new IllegalStateException();
            }
            c1m7.A08 = true;
            c1m7.A0E.A09();
            C1M9 c1m9A2p = c1mu.A04.A2p();
            c1m9A2p.A06.setSoTimeout(0);
            c1m9A2p.A01();
            C26401Nl c26401Nl = new C26401Nl(c1mu, c1m9A2p, c1m9A2p.A0A, c1m9A2p.A0B);
            try {
                String strA0G = AbstractC10410d4.A0G("OkHttp WebSocket ", ((C1K2) this.A01).A03.A0B());
                synchronized (c1mr) {
                    try {
                        c1mr.A09 = c26401Nl;
                        c1mr.A0B = new C26121Mj(c1mr.A0K, c26401Nl.A00);
                        byte[] bArr = AbstractC25731Ku.A07;
                        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(1, new C1O3(strA0G, false));
                        c1mr.A06 = scheduledThreadPoolExecutor;
                        long j = c1mr.A0F;
                        if (j != 0) {
                            scheduledThreadPoolExecutor.scheduleAtFixedRate(new Runnable() { // from class: X.1N6
                                public static final String __redex_internal_original_name = "RealWebSocket$PingRunnable";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    C1MR c1mr2 = c1mr;
                                    synchronized (c1mr2) {
                                        if (c1mr2.A0E) {
                                            return;
                                        }
                                        C26121Mj c26121Mj = c1mr2.A0B;
                                        int i3 = c1mr2.A0C ? c1mr2.A03 : -1;
                                        c1mr2.A03++;
                                        c1mr2.A0C = true;
                                        if (i3 == -1) {
                                            try {
                                                C26121Mj.A00(c26121Mj, C1L8.A02, 9);
                                                return;
                                            } catch (IOException e4) {
                                                c1mr2.A02(e4);
                                                return;
                                            }
                                        }
                                        StringBuilder sbA0o = AnonymousClass000.A0o("sent ping but didn't receive pong within ");
                                        sbA0o.append(c1mr2.A0F);
                                        sbA0o.append("ms (after ");
                                        sbA0o.append(i3 - 1);
                                        c1mr2.A02(new SocketTimeoutException(AnonymousClass000.A0i(" successful ping/pongs)", sbA0o)));
                                    }
                                }
                            }, j, j, TimeUnit.MILLISECONDS);
                        }
                        if (!c1mr.A0I.isEmpty() && (scheduledExecutorService = c1mr.A06) != null) {
                            scheduledExecutorService.execute(c1mr.A0G);
                        }
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                c1mr.A0A = new C1MQ(c1mr, c26401Nl.A01);
                AbstractC26451Nq abstractC26451Nq = c1mr.A0M;
                if (abstractC26451Nq instanceof C25541Jv) {
                    C25541Jv c25541Jv = (C25541Jv) abstractC26451Nq;
                    C12060fs.A0T(c1mr, c1mk);
                    WebSocketModule webSocketModule = c25541Jv.A01;
                    Map map = webSocketModule.A03;
                    int i3 = c25541Jv.A00;
                    Integer numValueOf = Integer.valueOf(i3);
                    map.put(numValueOf, c1mr);
                    if (C1FG.A00.fuseboxWebSocketEventsEnabled() && (strA0g = AnonymousClass001.A0g(numValueOf, webSocketModule.A02)) != null) {
                        InspectorNetworkReporter.reportWebSocketHandshakeResponseReceived(strA0g, i2, C1Jw.A00(c1mk.A05));
                    }
                    WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
                    writableNativeMapA0Q.putInt("id", i3);
                    writableNativeMapA0Q.putString("protocol", c1mk.A00("Sec-WebSocket-Protocol", ""));
                    WebSocketModule.A01(writableNativeMapA0Q, webSocketModule, "websocketOpen");
                } else {
                    C1KO c1ko = (C1KO) abstractC26451Nq;
                    CxxInspectorPackagerConnection.DelegateImpl delegateImpl = c1ko.A00;
                    final CxxInspectorPackagerConnection.WebSocketDelegate webSocketDelegate = c1ko.A01;
                    delegateImpl.scheduleCallback(new Runnable() { // from class: X.1KT
                        public static final String __redex_internal_original_name = "CxxInspectorPackagerConnection$DelegateImpl$connectWebSocket$webSocket$1$onOpen$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            webSocketDelegate.didOpen();
                        }
                    }, 0L);
                }
                while (c1mr.A00 == -1) {
                    C1MQ c1mq = c1mr.A0A;
                    C1MQ.A01(c1mq);
                    if (!c1mq.A03) {
                        int i4 = c1mq.A00;
                        if (i4 != 1 && i4 != 2) {
                            throw new ProtocolException(AbstractC10410d4.A0G("Unknown opcode: ", Integer.toHexString(i4)));
                        }
                        while (!c1mq.A02) {
                            long j2 = c1mq.A01;
                            if (j2 > 0) {
                                InterfaceC26221Mt interfaceC26221Mt = c1mq.A07;
                                C26051Mc c26051Mc = c1mq.A06;
                                interfaceC26221Mt.AJe(c26051Mc, j2);
                                if (!c1mq.A08) {
                                    c26051Mc.A0F(null);
                                    throw new NullPointerException("seek");
                                }
                            }
                            if (c1mq.A04) {
                                C1MR c1mr2 = c1mq.A05;
                                C26051Mc c26051Mc2 = c1mq.A06;
                                if (i4 == 1) {
                                    final String strA004 = C26051Mc.A00(AbstractC30771dn.A05, c26051Mc2, c26051Mc2.A00);
                                    AbstractC26451Nq abstractC26451Nq2 = c1mr2.A0M;
                                    if (abstractC26451Nq2 instanceof C25541Jv) {
                                        C25541Jv c25541Jv2 = (C25541Jv) abstractC26451Nq2;
                                        WebSocketModule webSocketModule2 = c25541Jv2.A01;
                                        int i5 = c25541Jv2.A00;
                                        if (C1FG.A00.fuseboxWebSocketEventsEnabled() && (str = (String) AnonymousClass001.A0c(webSocketModule2.A02, i5)) != null) {
                                            InspectorNetworkReporter.reportWebSocketMessageReceived(str, strA004);
                                        }
                                        WritableNativeMap writableNativeMapA0Q2 = AnonymousClass000.A0Q();
                                        writableNativeMapA0Q2.putInt("id", i5);
                                        writableNativeMapA0Q2.putString("type", "text");
                                        webSocketModule2.A01.get(Integer.valueOf(i5));
                                        writableNativeMapA0Q2.putString("data", strA004);
                                        WebSocketModule.A01(writableNativeMapA0Q2, webSocketModule2, "websocketMessage");
                                    } else {
                                        C1KO c1ko2 = (C1KO) abstractC26451Nq2;
                                        CxxInspectorPackagerConnection.DelegateImpl delegateImpl2 = c1ko2.A00;
                                        final CxxInspectorPackagerConnection.WebSocketDelegate webSocketDelegate2 = c1ko2.A01;
                                        delegateImpl2.scheduleCallback(new Runnable() { // from class: X.1KS
                                            public static final String __redex_internal_original_name = "CxxInspectorPackagerConnection$DelegateImpl$connectWebSocket$webSocket$1$onMessage$1";

                                            @Override // java.lang.Runnable
                                            public final void run() {
                                                webSocketDelegate2.didReceiveMessage(strA004);
                                            }
                                        }, 0L);
                                    }
                                } else {
                                    C1L8 c1l8AJa = c26051Mc2.AJa(c26051Mc2.A00);
                                    AbstractC26451Nq abstractC26451Nq3 = c1mr2.A0M;
                                    if (abstractC26451Nq3 instanceof C25541Jv) {
                                        C25541Jv c25541Jv3 = (C25541Jv) abstractC26451Nq3;
                                        C12060fs.A0P(c1l8AJa, 1);
                                        WebSocketModule webSocketModule3 = c25541Jv3.A01;
                                        int i6 = c25541Jv3.A00;
                                        if (C1FG.A00.fuseboxWebSocketEventsEnabled() && (str2 = (String) AnonymousClass001.A0c(webSocketModule3.A02, i6)) != null) {
                                            InspectorNetworkReporter.reportWebSocketMessageReceived(str2, c1l8AJa);
                                        }
                                        WritableNativeMap writableNativeMapA0Q3 = AnonymousClass000.A0Q();
                                        writableNativeMapA0Q3.putInt("id", i6);
                                        writableNativeMapA0Q3.putString("type", "binary");
                                        webSocketModule3.A01.get(Integer.valueOf(i6));
                                        writableNativeMapA0Q3.putString("data", c1l8AJa.A01());
                                        WebSocketModule.A01(writableNativeMapA0Q3, webSocketModule3, "websocketMessage");
                                    }
                                }
                            } else {
                                while (!c1mq.A02) {
                                    C1MQ.A01(c1mq);
                                    if (!c1mq.A03) {
                                        break;
                                    } else {
                                        C1MQ.A00(c1mq);
                                    }
                                }
                                int i7 = c1mq.A00;
                                if (i7 != 0) {
                                    throw new ProtocolException(AbstractC10410d4.A0G("Expected continuation opcode. Got: ", Integer.toHexString(i7)));
                                }
                            }
                        }
                        throw new IOException("closed");
                    }
                    C1MQ.A00(c1mq);
                }
            } catch (Exception e4) {
                c1mr.A02(e4);
            }
        } catch (IOException e5) {
            if (c1mu != null) {
                c1mu.A03.A02(null, c1mu, true, true);
            }
            ((C1MR) this.A00).A02(e5);
            AbstractC25731Ku.A0B(c1mk);
        }
    }
}
