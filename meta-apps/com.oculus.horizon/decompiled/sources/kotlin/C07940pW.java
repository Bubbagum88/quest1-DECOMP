package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.os.Handler;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Pair;
import com.facebook.rti.common.guavalite.annotations.VisibleForTesting;
import com.facebook.rti.common.util.NonInjectTwoParamsProvider;
import com.facebook.rti.mqtt.common.helper.MqttNetworkTracker;
import com.facebook.rti.mqtt.protocol.messages.SubscribeTopic;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.Method;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;
import org.json.JSONException;

@VisibleForTesting
@NotThreadSafe
/* renamed from: X.0pW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07940pW {
    public long A00;
    public long A01;
    public long A02;
    public BroadcastReceiver A03;
    public BroadcastReceiver A04;
    public Context A05;
    public Handler A06;
    public C0PC A07;
    public C0PI A08;
    public InterfaceC03090az A09;
    public C04140e1 A0A;
    public C04310eW A0B;
    public C0ig A0C;
    public C05550iu A0D;
    public C02280Ot A0E;
    public C03160bM A0F;
    public C03660ca A0G;
    public C08170pt A0H;
    public C08150pr A0I;
    public InterfaceC07980pa A0J;
    public NonInjectTwoParamsProvider<List<SubscribeTopic>, C07550ol> A0K;
    public C07890pQ A0L;
    public C08L A0M;
    public C08K A0N;
    public C0Sd A0O;
    public C07150nr A0P;
    public C0Rg A0Q;
    public C0Rf A0R;
    public C0RO A0S;
    public C0RM A0T;
    public String A0V;
    public Executor A0X;
    public AtomicInteger A0Z;
    public boolean A0a;
    public long A0c;
    public Method A0d;
    public final C0WL A0e;
    public final Runnable A0f;
    public final Runnable A0g;
    public final Runnable A0h;
    public final Runnable A0i;
    public final AtomicLong A0j;
    public volatile long A0k;
    public volatile Pair<EnumC07420oY, EnumC07470od> A0l;
    public volatile C07360oS A0m;
    public volatile C07550ol A0n;
    public volatile C07550ol A0o;
    public volatile C0U2 A0p;
    public volatile boolean A0q;
    public volatile long A0r;
    public String A0U = "FbnsConnectionManager";
    public AtomicBoolean A0Y = new AtomicBoolean(false);
    public Map<String, SubscribeTopic> A0W = AnonymousClass000.A0l();
    public boolean A0b = false;

    public final int A05(InterfaceC07480oe interfaceC07480oe, EnumC07250oC enumC07250oC, String str, @Nullable byte[] bArr) throws C07380oU {
        AbstractC02310Oy abstractC02310OyA00 = A00(interfaceC07480oe, enumC07250oC, str, bArr, this.A0Q.A02.A0K);
        if (abstractC02310OyA00.A04()) {
            return ((C0Vo) abstractC02310OyA00.A03()).A01;
        }
        return -1;
    }

    public final Future<?> A06(C07550ol c07550ol, EnumC07420oY enumC07420oY, EnumC07410oX enumC07410oX) {
        synchronized (this) {
            if (this.A0n == c07550ol) {
                this.A0n = null;
            }
        }
        boolean zA1Y = false;
        Future<?> futureSubmit = FutureC07900pS.A01;
        if (c07550ol != null) {
            zA1Y = AnonymousClass000.A1Y(c07550ol.A0W, EnumC07710p4.DISCONNECTED);
            c07550ol.A0V = null;
            synchronized (c07550ol) {
                EnumC07470od enumC07470od = EnumC07470od.DISCONNECT;
                if (c07550ol.A03()) {
                    futureSubmit = c07550ol.A0H.submit(new RunnableC07570on(c07550ol, enumC07470od, enumC07420oY, null));
                }
            }
            System.currentTimeMillis();
        }
        C03660ca c03660ca = this.A0G;
        String string = enumC07420oY.toString();
        String string2 = enumC07410oX.toString();
        String strA01 = this.A0P.A01();
        C03900dT.A07(string, string2);
        C03900dT.A01(2, strA01);
        List<MqttNetworkTracker.Listener> list = c03660ca.A00;
        synchronized (list) {
            Iterator<MqttNetworkTracker.Listener> it = list.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0K("onMqttNetworkInternalDisconnect");
            }
        }
        if (zA1Y) {
            this.A0J.A5C(C0ZJ.A00);
            return futureSubmit;
        }
        A02(C0ZJ.A00, this, enumC07410oX);
        return futureSubmit;
    }

    private final AbstractC02310Oy A00(final InterfaceC07480oe interfaceC07480oe, final EnumC07250oC enumC07250oC, final String str, @Nullable final byte[] bArr, int i) throws C07380oU {
        long j;
        int i2;
        C0Vo c0Vo;
        int i3 = i;
        C0P8.A01(AnonymousClass000.A1S(enumC07250oC.getValue(), EnumC07250oC.ASSURED_DELIVERY.getValue()));
        final C07550ol c07550ol = this.A0n;
        if (c07550ol == null) {
            j = 0;
        } else {
            if (c07550ol.A03()) {
                final C04060dm c04060dm = C04060dm.A00;
                try {
                    final int andIncrement = C07550ol.A0d.getAndIncrement() & 65535;
                    EnumC07710p4 enumC07710p4 = c07550ol.A0W;
                    if (enumC07710p4 == EnumC07710p4.CONNECTING || enumC07710p4 == EnumC07710p4.CONNECT_SENT) {
                        long j2 = this.A0Q.A02.A0J * 1000;
                        long jElapsedRealtime = j2 - (c07550ol.A0T > 0 ? SystemClock.elapsedRealtime() - c07550ol.A0T : 0L);
                        if (jElapsedRealtime < 0) {
                            jElapsedRealtime = 0;
                        } else if (jElapsedRealtime > j2) {
                            jElapsedRealtime = j2;
                        }
                        i2 = (int) (jElapsedRealtime / 1000);
                    } else {
                        i2 = 0;
                    }
                    int i4 = i2 + i;
                    if (i4 < Integer.MAX_VALUE) {
                        i3 = i4;
                    }
                    EnumC07250oC enumC07250oC2 = EnumC07250oC.ACKNOWLEDGED_DELIVERY;
                    if (enumC07250oC == enumC07250oC2) {
                        c0Vo = this.A0L.A00(c07550ol, EnumC07290oH.PUBACK, str, andIncrement, i3);
                    } else {
                        c0Vo = new C0Vo(c07550ol, EnumC07290oH.PUBACK, str, andIncrement, SystemClock.elapsedRealtime());
                        if (c0Vo.A06 != null) {
                            c0Vo.A06.cancel(false);
                        }
                        this.A0C.A06(str, enumC07250oC.getValue(), andIncrement, c0Vo.A01, 0L, c07550ol.A0T);
                    }
                    synchronized (c07550ol) {
                        if (!c07550ol.A03()) {
                            throw new C07380oU(EnumC07390oV.NOT_CONNECTED);
                        }
                        c07550ol.A0H.execute(new Runnable() { // from class: X.0op
                            public static final String __redex_internal_original_name = "MqttClient$7";

                            /* JADX WARN: Removed duplicated region for block: B:28:0x007d A[Catch: all -> 0x0150, TryCatch #0 {all -> 0x0150, blocks: (B:3:0x0013, B:5:0x001c, B:7:0x0029, B:11:0x0036, B:12:0x003a, B:14:0x0047, B:16:0x004f, B:18:0x0059, B:22:0x0065, B:24:0x006f, B:27:0x0078, B:54:0x00d9, B:28:0x007d, B:30:0x0083, B:32:0x0089, B:34:0x0093, B:36:0x0099, B:41:0x00a9, B:43:0x00b3, B:45:0x00b9, B:48:0x00c2, B:50:0x00cc, B:53:0x00d5, B:55:0x00dc, B:57:0x00e2, B:8:0x002e, B:81:0x014a), top: B:89:0x0013 }] */
                            @Override // java.lang.Runnable
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final void run() {
                                /*
                                    Method dump skipped, instructions count: 362
                                    To view this dump add '--comments-level debug' option
                                */
                                throw new UnsupportedOperationException("Method not decompiled: kotlin.RunnableC07590op.run():void");
                            }
                        });
                    }
                    if (!"/mqtt_health_stats".equals(str) && enumC07250oC == enumC07250oC2) {
                        A08();
                    }
                    return AbstractC02310Oy.A01(c0Vo);
                } catch (C07380oU e) {
                    C0Qr.A0K(this.A0U, "exception/publish", e);
                    A06(c07550ol, EnumC07420oY.SEND_FAILURE, EnumC07410oX.CONNECTION_LOST);
                    throw e;
                }
            }
            j = c07550ol.A0T;
        }
        this.A0C.A07("not_connected", str, null, enumC07250oC.getValue(), 0, 0, j);
        return C0ZJ.A00;
    }

    /* JADX WARN: Removed duplicated region for block: B:33:0x009b  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00d2  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x010f A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(kotlin.AbstractC02310Oy r17, kotlin.C07940pW r18, kotlin.EnumC07410oX r19) {
        /*
            Method dump skipped, instructions count: 322
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07940pW.A02(X.0Oy, X.0pW, X.0oX):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:49:0x021e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(kotlin.C07940pW r58) {
        /*
            Method dump skipped, instructions count: 919
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07940pW.A03(X.0pW):void");
    }

    public static final void A04(@Nullable C07940pW c07940pW, String str) throws UnsupportedEncodingException {
        String string;
        C0Qr.A0E(c07940pW.A0U, "send/keepalive");
        final C07550ol c07550ol = c07940pW.A0n;
        try {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            if ((jElapsedRealtime - c07940pW.A0r) / 1000 >= c07940pW.A0Q.A02.A00) {
                c07940pW.A0r = jElapsedRealtime;
                C06770mh.A04.A03 = str;
                C0PC c0pc = c07940pW.A07;
                c07940pW.A0E.A03();
                if (!((C02910Yy) c0pc).A00) {
                    if (c07550ol != null) {
                        EnumC07710p4 enumC07710p4 = c07550ol.A0W;
                        EnumC07710p4 enumC07710p42 = EnumC07710p4.CONNECTED;
                        if (enumC07710p4 == enumC07710p42) {
                            c07940pW.A0L.A00(c07550ol, EnumC07290oH.PINGRESP, "callPing", -1, c07940pW.A0Q.A02.A0K);
                            synchronized (c07550ol) {
                                if (c07550ol.A0W != enumC07710p42) {
                                    throw new C07380oU(EnumC07390oV.NOT_CONNECTED);
                                }
                                c07550ol.A0H.execute(new Runnable() { // from class: X.0oo
                                    public static final String __redex_internal_original_name = "MqttClient$8";

                                    @Override // java.lang.Runnable
                                    public final void run() {
                                        C07550ol c07550ol2 = c07550ol;
                                        try {
                                            if (c07550ol2.A0W == EnumC07710p4.CONNECTED) {
                                                C0U5 c0u5 = c07550ol2.A0C;
                                                synchronized (c0u5) {
                                                    C0U5.A00(c0u5, new C0oE(new C0oL(EnumC07290oH.PINGREQ), null, null), c0u5.A01);
                                                }
                                                C0W3 c0w3 = c07550ol2.A0V;
                                                if (c0w3 != null) {
                                                    C07940pW c07940pW2 = c0w3.A01;
                                                    if (c07940pW2.A0m.A0X) {
                                                        C0Qr.A0E(c07940pW2.A0U, "ping sent");
                                                    }
                                                }
                                                c07550ol2.A0S = SystemClock.elapsedRealtime();
                                            }
                                        } catch (Throwable th) {
                                            C07550ol.A02(c07550ol2, EnumC07470od.PING, EnumC07420oY.getFromWriteException(th), th);
                                        }
                                    }
                                });
                            }
                            return;
                        }
                        return;
                    }
                    return;
                }
                if (c07940pW.A0Y.get()) {
                    C0XF.A01(C0XA.ForegroundPing, C05550iu.A00(c07940pW.A0D, C08R.class));
                } else {
                    C0XF.A01(C0XA.BackgroundPing, C05550iu.A00(c07940pW.A0D, C08R.class));
                }
                if (c07550ol == null || c07550ol.A0W != EnumC07710p4.CONNECTED) {
                    return;
                }
                long jElapsedRealtime2 = SystemClock.elapsedRealtime() - c07550ol.A0T;
                C05550iu c05550iu = c07940pW.A0D;
                try {
                    string = C0XF.A00(C05550iu.A01(c05550iu), C05550iu.A02(c05550iu, jElapsedRealtime2), C05550iu.A00(c05550iu, C08S.class)).toString();
                } catch (JSONException unused) {
                    string = "";
                }
                if (TextUtils.isEmpty(string)) {
                    return;
                }
                try {
                    try {
                        AbstractC02310Oy abstractC02310OyA00 = c07940pW.A00(null, EnumC07250oC.ACKNOWLEDGED_DELIVERY, "/mqtt_health_stats", string.getBytes("UTF-8"), c07940pW.A0Q.A02.A0K);
                        if (abstractC02310OyA00.A04()) {
                            abstractC02310OyA00.A03();
                        }
                    } catch (UnsupportedEncodingException unused2) {
                        throw AnonymousClass001.A01("UTF-8 not supported");
                    }
                } catch (C07380oU unused3) {
                }
            }
        } catch (C07380oU e) {
            C0Qr.A0I(c07940pW.A0U, "exception/send_keepalive", e);
            c07940pW.A06(c07550ol, EnumC07420oY.SEND_FAILURE, EnumC07410oX.CONNECTION_LOST);
        }
    }

    public final Future<?> A07(EnumC07420oY enumC07420oY) {
        C07150nr c07150nr = this.A0P;
        synchronized (c07150nr) {
            C07150nr.A00(c07150nr);
        }
        return A06(this.A0n, enumC07420oY, EnumC07410oX.BY_REQUEST);
    }

    public final void A08() {
        this.A0I.A00();
        if (this.A0a) {
            this.A0I.A01();
        } else {
            this.A0H.A03();
        }
    }

    public final void A09() {
        boolean z = this.A0Y.get();
        C07360oS c07360oS = this.A0R.A00.A02;
        int i = z ? c07360oS.A0D : c07360oS.A07;
        if (this.A0Z.getAndSet(i) != i) {
            A08();
        }
    }

    @VisibleForTesting
    public final void A0A(Integer num) {
        EnumC07410oX enumC07410oX;
        C07550ol c07550ol = this.A0n;
        if (!AnonymousClass004.A06.equals(num)) {
            if (!((C02770Up) this.A0J).A00.A0i()) {
                A07(EnumC07420oY.KICK_SHOULD_NOT_CONNECT);
                return;
            }
            if (c07550ol != null) {
                if (c07550ol.A03()) {
                    return;
                } else {
                    enumC07410oX = EnumC07410oX.DISCONNECTED;
                }
            }
            A03(this);
        }
        enumC07410oX = EnumC07410oX.BY_REQUEST;
        C0Qr.A0E(this.A0U, "connection/reconnect");
        A06(c07550ol, EnumC07420oY.EXPIRE_CONNECTION, enumC07410oX);
        A03(this);
    }

    public final void A0B(Integer num) {
        C07550ol c07550ol = this.A0n;
        if (this.A0a) {
            C08150pr c08150pr = this.A0I;
            synchronized (c08150pr) {
                if (!c08150pr.A00) {
                    c08150pr.A01();
                }
            }
        } else {
            C08170pt c08170pt = this.A0H;
            synchronized (c08170pt) {
                if (c08170pt.A03) {
                    SystemClock.elapsedRealtime();
                } else {
                    c08170pt.A03();
                }
            }
        }
        if (!((C02770Up) this.A0J).A00.A0i()) {
            A07(EnumC07420oY.KICK_SHOULD_NOT_CONNECT);
            return;
        }
        if (c07550ol == null || c07550ol.A0W != EnumC07710p4.CONNECTED) {
            C07550ol c07550ol2 = this.A0n;
            if (c07550ol2 != null && c07550ol2.A03()) {
                return;
            }
        } else if (!((String) this.A0S.A00().first).equals(c07550ol.A0X)) {
            A07(EnumC07420oY.AUTH_CREDENTIALS_CHANGE);
        } else if (this.A02 <= this.A01) {
            if (!num.equals(AnonymousClass004.A06)) {
                return;
            }
            this.A0D.A0D = AnonymousClass004.A0B;
            C07150nr c07150nr = this.A0P;
            synchronized (c07150nr) {
                if (c07150nr.A07 == null) {
                    C0Qr.A0F("ConnectionRetryManager", "No force reconnect runnable set. Completing early from kickNow()");
                } else {
                    Handler handler = c07150nr.A0B;
                    if (handler == null || handler.getLooper().getThread() != Thread.currentThread()) {
                        c07150nr.A0D.submit(c07150nr.A07);
                    } else {
                        c07150nr.A07.run();
                    }
                }
            }
        }
        C0Qr.A0E(this.A0U, "connection/kick_connect");
        C03660ca c03660ca = this.A0G;
        String strA00 = C05010gT.A00(num);
        synchronized (this.A0P) {
        }
        C03900dT.A01(0, strA00);
        List<MqttNetworkTracker.Listener> list = c03660ca.A00;
        synchronized (list) {
            Iterator<MqttNetworkTracker.Listener> it = list.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0K("onMqttNetworkConnectionStart");
            }
        }
        A09();
        this.A0D.A0D = num;
        C07150nr c07150nr2 = this.A0P;
        synchronized (c07150nr2) {
            c07150nr2.A00++;
            C07150nr.A00(c07150nr2);
            c07150nr2.A03();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0023 A[Catch: all -> 0x00c9, TryCatch #1 {, blocks: (B:5:0x0005, B:6:0x0009, B:8:0x000f, B:10:0x001d, B:12:0x0023, B:13:0x0027, B:15:0x002d, B:17:0x003b, B:18:0x003f, B:20:0x0043, B:21:0x0045, B:51:0x00b8, B:50:0x00b7, B:52:0x00c7, B:22:0x0046, B:23:0x0050, B:25:0x0056, B:27:0x0064, B:29:0x0069, B:30:0x006d, B:31:0x0071, B:32:0x0075, B:34:0x007b, B:37:0x008b, B:38:0x008f, B:39:0x009c, B:42:0x00aa, B:46:0x00b0, B:47:0x00b4), top: B:58:0x0005, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0043 A[Catch: all -> 0x00c9, TryCatch #1 {, blocks: (B:5:0x0005, B:6:0x0009, B:8:0x000f, B:10:0x001d, B:12:0x0023, B:13:0x0027, B:15:0x002d, B:17:0x003b, B:18:0x003f, B:20:0x0043, B:21:0x0045, B:51:0x00b8, B:50:0x00b7, B:52:0x00c7, B:22:0x0046, B:23:0x0050, B:25:0x0056, B:27:0x0064, B:29:0x0069, B:30:0x006d, B:31:0x0071, B:32:0x0075, B:34:0x007b, B:37:0x008b, B:38:0x008f, B:39:0x009c, B:42:0x00aa, B:46:0x00b0, B:47:0x00b4), top: B:58:0x0005, inners: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0C(@javax.annotation.Nullable java.util.List<com.facebook.rti.mqtt.protocol.messages.SubscribeTopic> r9, @javax.annotation.Nullable java.util.List<com.facebook.rti.mqtt.protocol.messages.SubscribeTopic> r10) {
        /*
            r8 = this;
            java.util.Map<java.lang.String, com.facebook.rti.mqtt.protocol.messages.SubscribeTopic> r3 = r8.A0W
            monitor-enter(r3)
            if (r9 == 0) goto L21
            java.util.Iterator r4 = r9.iterator()     // Catch: java.lang.Throwable -> Lc9
        L9:
            boolean r0 = r4.hasNext()     // Catch: java.lang.Throwable -> Lc9
            if (r0 == 0) goto L21
            java.lang.Object r2 = r4.next()     // Catch: java.lang.Throwable -> Lc9
            com.facebook.rti.mqtt.protocol.messages.SubscribeTopic r2 = (com.facebook.rti.mqtt.protocol.messages.SubscribeTopic) r2     // Catch: java.lang.Throwable -> Lc9
            java.lang.String r1 = r2.A01     // Catch: java.lang.Throwable -> Lc9
            boolean r0 = r3.containsKey(r1)     // Catch: java.lang.Throwable -> Lc9
            if (r0 != 0) goto L9
            r3.put(r1, r2)     // Catch: java.lang.Throwable -> Lc9
            goto L9
        L21:
            if (r10 == 0) goto L3f
            java.util.Iterator r2 = r10.iterator()     // Catch: java.lang.Throwable -> Lc9
        L27:
            boolean r0 = r2.hasNext()     // Catch: java.lang.Throwable -> Lc9
            if (r0 == 0) goto L3f
            java.lang.Object r0 = r2.next()     // Catch: java.lang.Throwable -> Lc9
            com.facebook.rti.mqtt.protocol.messages.SubscribeTopic r0 = (com.facebook.rti.mqtt.protocol.messages.SubscribeTopic) r0     // Catch: java.lang.Throwable -> Lc9
            java.lang.String r1 = r0.A01     // Catch: java.lang.Throwable -> Lc9
            boolean r0 = r3.containsKey(r1)     // Catch: java.lang.Throwable -> Lc9
            if (r0 == 0) goto L27
            r3.remove(r1)     // Catch: java.lang.Throwable -> Lc9
            goto L27
        L3f:
            X.0ol r0 = r8.A0n     // Catch: java.lang.Throwable -> Lc9
            if (r0 == 0) goto Lc7
            java.util.Map<java.lang.String, com.facebook.rti.mqtt.protocol.messages.SubscribeTopic> r5 = r0.A0G     // Catch: java.lang.Throwable -> Lc9
            monitor-enter(r5)     // Catch: java.lang.Throwable -> Lc9
            java.util.Collection r0 = r3.values()     // Catch: java.lang.Throwable -> Lb5
            java.util.Iterator r7 = r0.iterator()     // Catch: java.lang.Throwable -> Lb5
            r6 = 0
            r4 = r6
        L50:
            boolean r0 = r7.hasNext()     // Catch: java.lang.Throwable -> Lb5
            if (r0 == 0) goto L71
            java.lang.Object r2 = r7.next()     // Catch: java.lang.Throwable -> Lb5
            com.facebook.rti.mqtt.protocol.messages.SubscribeTopic r2 = (com.facebook.rti.mqtt.protocol.messages.SubscribeTopic) r2     // Catch: java.lang.Throwable -> Lb5
            java.lang.String r1 = r2.A01     // Catch: java.lang.Throwable -> Lb5
            boolean r0 = r5.containsKey(r1)     // Catch: java.lang.Throwable -> Lb5
            if (r0 != 0) goto L50
            r5.put(r1, r2)     // Catch: java.lang.Throwable -> Lb5
            if (r4 != 0) goto L6d
            java.util.ArrayList r4 = kotlin.AnonymousClass000.A0j()     // Catch: java.lang.Throwable -> Lb5
        L6d:
            r4.add(r2)     // Catch: java.lang.Throwable -> Lb5
            goto L50
        L71:
            java.util.Iterator r2 = kotlin.AnonymousClass000.A0n(r5)     // Catch: java.lang.Throwable -> Lb5
        L75:
            boolean r0 = r2.hasNext()     // Catch: java.lang.Throwable -> Lb5
            if (r0 == 0) goto L9c
            java.util.Map$Entry r1 = kotlin.AnonymousClass000.A0p(r2)     // Catch: java.lang.Throwable -> Lb5
            java.lang.Object r0 = r1.getKey()     // Catch: java.lang.Throwable -> Lb5
            boolean r0 = r3.containsKey(r0)     // Catch: java.lang.Throwable -> Lb5
            if (r0 != 0) goto L75
            if (r6 != 0) goto L8f
            java.util.ArrayList r6 = kotlin.AnonymousClass000.A0j()     // Catch: java.lang.Throwable -> Lb5
        L8f:
            java.lang.Object r0 = r1.getValue()     // Catch: java.lang.Throwable -> Lb5
            com.facebook.rti.mqtt.protocol.messages.SubscribeTopic r0 = (com.facebook.rti.mqtt.protocol.messages.SubscribeTopic) r0     // Catch: java.lang.Throwable -> Lb5
            r6.add(r0)     // Catch: java.lang.Throwable -> Lb5
            r2.remove()     // Catch: java.lang.Throwable -> Lb5
            goto L75
        L9c:
            int r1 = r3.size()     // Catch: java.lang.Throwable -> Lb5
            int r0 = r5.size()     // Catch: java.lang.Throwable -> Lb5
            boolean r0 = kotlin.AnonymousClass000.A1R(r1, r0)
            if (r0 == 0) goto Lb0
            monitor-exit(r5)     // Catch: java.lang.Throwable -> Lb5
            if (r4 != 0) goto Lb8
            if (r6 != 0) goto Lb8
            goto Lc7
        Lb0:
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0I()     // Catch: java.lang.Throwable -> Lb5
            throw r0     // Catch: java.lang.Throwable -> Lb5
        Lb5:
            r0 = move-exception
            monitor-exit(r5)     // Catch: java.lang.Throwable -> Lb5
            throw r0     // Catch: java.lang.Throwable -> Lc9
        Lb8:
            android.util.Pair r2 = new android.util.Pair     // Catch: java.lang.Throwable -> Lc9
            r2.<init>(r4, r6)     // Catch: java.lang.Throwable -> Lc9
            java.util.concurrent.Executor r1 = r8.A0X     // Catch: java.lang.Throwable -> Lc9
            X.0pi r0 = new X.0pi     // Catch: java.lang.Throwable -> Lc9
            r0.<init>()     // Catch: java.lang.Throwable -> Lc9
            r1.execute(r0)     // Catch: java.lang.Throwable -> Lc9
        Lc7:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> Lc9
            return
        Lc9:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> Lc9
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07940pW.A0C(java.util.List, java.util.List):void");
    }

    public C07940pW() {
        C03660ca c03660ca = C03660ca.A01;
        if (c03660ca == null) {
            c03660ca = new C03660ca();
            C03660ca.A01 = c03660ca;
        }
        this.A0G = c03660ca;
        this.A0e = new C0WL(this);
        this.A0j = new AtomicLong();
        this.A0i = new Runnable() { // from class: X.0pn
            public static final String __redex_internal_original_name = "FbnsConnectionManager$2";

            @Override // java.lang.Runnable
            public final void run() {
                C07940pW c07940pW = this.A00;
                c07940pW.A0A(c07940pW.A0D.A0D);
            }
        };
        this.A0f = new Runnable() { // from class: X.0pm
            public static final String __redex_internal_original_name = "FbnsConnectionManager$3";

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.A0A(AnonymousClass004.A06);
            }
        };
        this.A0g = new Runnable() { // from class: X.0pk
            public static final String __redex_internal_original_name = "FbnsConnectionManager$7";

            /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() throws java.io.UnsupportedEncodingException {
                /*
                    r5 = this;
                    X.0pW r3 = r5.A00
                    X.0pa r0 = r3.A0J
                    X.0Up r0 = (kotlin.C02770Up) r0
                    com.facebook.rti.mqtt.manager.MqttPushServiceDelegate r0 = r0.A00
                    boolean r0 = r0.A0i()
                    java.lang.String r4 = "keep_alive"
                    if (r0 == 0) goto L50
                    X.0ol r0 = r3.A0n
                    if (r0 == 0) goto L1b
                    X.0p4 r2 = r0.A0W
                    X.0p4 r1 = kotlin.EnumC07710p4.CONNECTED
                    r0 = 1
                    if (r2 == r1) goto L1c
                L1b:
                    r0 = 0
                L1c:
                    X.0PI r1 = r3.A08
                    if (r0 == 0) goto L2c
                    if (r1 == 0) goto L27
                    java.lang.String r0 = "send ping"
                    kotlin.C003303x.A0H(r1, r4, r0)
                L27:
                    r0 = 0
                    kotlin.C07940pW.A04(r3, r0)
                L2b:
                    return
                L2c:
                    if (r1 == 0) goto L33
                    java.lang.String r0 = "not connected"
                    kotlin.C003303x.A0H(r1, r4, r0)
                L33:
                    X.0ol r0 = r3.A0n
                    if (r0 == 0) goto L3e
                    boolean r0 = r0.A03()
                    if (r0 == 0) goto L3e
                    return
                L3e:
                    r3.A09()
                    X.0nr r0 = r3.A0P
                    boolean r0 = r0.A02()
                    if (r0 == 0) goto L2b
                    X.0iu r1 = r3.A0D
                    java.lang.Integer r0 = kotlin.AnonymousClass004.A0D
                    r1.A0D = r0
                    return
                L50:
                    X.0PI r1 = r3.A08
                    if (r1 == 0) goto L59
                    java.lang.String r0 = "should_not_be_connected"
                    kotlin.C003303x.A0H(r1, r4, r0)
                L59:
                    X.0oY r0 = kotlin.EnumC07420oY.KEEPALIVE_SHOULD_NOT_CONNECT
                    r3.A07(r0)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.RunnableC08080pk.run():void");
            }
        };
        this.A0h = new Runnable() { // from class: X.0pj
            public static final String __redex_internal_original_name = "FbnsConnectionManager$8";

            @Override // java.lang.Runnable
            public final void run() {
                C07940pW c07940pW = this.A00;
                C0Qr.A0F(c07940pW.A0U, "ping unreceived");
                c07940pW.A06(c07940pW.A0n, EnumC07420oY.PING_UNRECEIVED, EnumC07410oX.CONNECTION_LOST);
            }
        };
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0053  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0070  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x0120  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(android.content.Intent r7, kotlin.C07940pW r8) {
        /*
            Method dump skipped, instructions count: 416
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07940pW.A01(android.content.Intent, X.0pW):void");
    }
}
