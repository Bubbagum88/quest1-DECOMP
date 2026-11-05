package com.facebook.rti.mqtt.manager;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.SharedPreferences;
import android.net.NetworkInfo;
import android.os.Process;
import android.os.SystemClock;
import com.facebook.acra.util.JavaProcFileReader;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.rti.mqtt.common.hardware.MqttNetworkChangeListener;
import com.facebook.rti.mqtt.protocol.messages.SubscribeTopic;
import com.oculus.horizon.service.ODHInterfaceService;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.partystatemanager.logging.PartyEventFields;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.net.Socket;
import java.net.SocketAddress;
import java.util.Date;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.concurrent.Future;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nonnull;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;
import kotlin.AbstractC02310Oy;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C02280Ot;
import kotlin.C02770Up;
import kotlin.C02800Wx;
import kotlin.C03160bM;
import kotlin.C04050dl;
import kotlin.C04060dm;
import kotlin.C05010gT;
import kotlin.C05550iu;
import kotlin.C05600k6;
import kotlin.C07550ol;
import kotlin.C07780pE;
import kotlin.C07840pL;
import kotlin.C07920pU;
import kotlin.C07940pW;
import kotlin.C08150pr;
import kotlin.C08170pt;
import kotlin.C08P;
import kotlin.C08Q;
import kotlin.C08R;
import kotlin.C08T;
import kotlin.C08U;
import kotlin.C08V;
import kotlin.C0PI;
import kotlin.C0Qr;
import kotlin.C0Rd;
import kotlin.C0U5;
import kotlin.C0WL;
import kotlin.C0XE;
import kotlin.C0XF;
import kotlin.C0Yu;
import kotlin.C0Yw;
import kotlin.C0ZJ;
import kotlin.C0ig;
import kotlin.C0ij;
import kotlin.C0ip;
import kotlin.C0jx;
import kotlin.C0jy;
import kotlin.C0oE;
import kotlin.EnumC02530Qo;
import kotlin.EnumC07420oY;
import kotlin.EnumC07430oZ;
import kotlin.EnumC07470od;
import kotlin.EnumC07710p4;
import kotlin.ExecutorServiceC005505x;
import kotlin.FutureC07900pS;
import kotlin.InterfaceC02450Qd;
import kotlin.InterfaceC03090az;
import kotlin.InterfaceC07980pa;
import kotlin.InterfaceC08310qE;
import org.json.JSONException;
import org.json.JSONObject;

@NotThreadSafe
/* loaded from: classes.dex */
public abstract class MqttPushServiceDelegate extends MqttBackgroundServiceDelegate {
    public static final String TAG = "MqttPushService";
    public final InterfaceC07980pa mConnectionManagerCallbacks;
    public long mConnectionTimeMs;
    public C07940pW mFbnsConnectionManager;
    public EnumC07710p4 mLastReportedConnectionState;
    public InterfaceC03090az mMonotonicClock;
    public volatile C0ig mMqttAnalyticsLogger;
    public C07920pU mMqttBootstrapper;
    public InterfaceC08310qE mMqttConnectivityMonitorDispatcher;
    public C0ij mMqttDiagnosticNotification;
    public C05550iu mMqttHealthStatsHelper;
    public C02280Ot mMqttNetworkManager;
    public C0PI mRtiFlytrapLogger;
    public InterfaceC02450Qd mRtiSharedPrefsProvider;
    public C03160bM mScreenPowerState;
    public AtomicBoolean mServiceStarted;

    @Nullable
    public C07840pL A0Q(Intent intent, int i, int i2) {
        String action;
        InterfaceC02450Qd interfaceC02450Qd = this.mRtiSharedPrefsProvider;
        EnumC02530Qo enumC02530Qo = EnumC02530Qo.RUNTIME_PARAMS;
        SharedPreferences sharedPreferences = ((C0Yu) interfaceC02450Qd.A2V(enumC02530Qo)).A00;
        C07840pL c07840pL = new C07840pL(sharedPreferences.contains("DELIVERY_RETRY_INTERVAL") ? Integer.valueOf(sharedPreferences.getInt("DELIVERY_RETRY_INTERVAL", 300)) : null);
        if (intent != null) {
            if (intent.hasExtra(PartyEventFields.CALLER)) {
                c07840pL.A02 = intent.getStringExtra(PartyEventFields.CALLER);
            }
            if (intent.hasExtra("EXPIRED_SESSION")) {
                c07840pL.A00 = intent.getLongExtra("EXPIRED_SESSION", 0L);
            }
            if (intent.hasExtra("DELIVERY_RETRY_INTERVAL")) {
                Integer numValueOf = Integer.valueOf(intent.getIntExtra("DELIVERY_RETRY_INTERVAL", 300));
                if (!numValueOf.equals(c07840pL.A01)) {
                    c07840pL.A01 = numValueOf;
                    C0Yw c0YwA0A = AnonymousClass000.A0A(this.mMqttBootstrapper.A03, enumC02530Qo);
                    Integer num = c07840pL.A01;
                    if (num != null) {
                        int iIntValue = num.intValue();
                        SharedPreferences.Editor editor = c0YwA0A.A00;
                        editor.putInt("DELIVERY_RETRY_INTERVAL", iIntValue);
                        editor.apply();
                    }
                }
            }
            action = intent.getAction();
        } else {
            action = ODHInterfaceService.NULL_VALUE;
        }
        Integer numValueOf2 = Integer.valueOf(i);
        Integer numValueOf3 = Integer.valueOf(i2);
        String str = c07840pL.A02;
        if (AnonymousClass000.A1L()) {
            C0Qr.A0E(TAG, StringFormatUtil.formatStrLocaleSafe("service/onStart; flag=%d, id=%d, intent=%s, caller=%s", numValueOf2, numValueOf3, action, str));
        }
        C0ig c0ig = this.mMqttAnalyticsLogger;
        String strA04 = C003303x.A04(C07780pE.A00(A0R()), action, '.');
        String strA0S = A0S();
        String str2 = c07840pL.A02;
        c0ig.A04(this.mMqttNetworkManager.A02(), AbstractC02310Oy.A01(numValueOf2), AbstractC02310Oy.A01(numValueOf3), strA04, strA0S, str2, this.mMqttNetworkManager.A06.get(), this.mServiceStarted.get());
        return c07840pL;
    }

    public abstract Integer A0R();

    public String A0S() {
        return "N/A";
    }

    public void A0U() {
    }

    public void A0X() {
    }

    public void A0Z() {
    }

    public void A0b(int i) {
    }

    public void A0c(Intent intent, C07840pL c07840pL) {
    }

    public void A0d(C04060dm c04060dm, Long l, String str, byte[] bArr, int i, @Nullable long j) {
    }

    public void A0f(@Nonnull EnumC07430oZ enumC07430oZ) {
    }

    public void A0g(C0oE c0oE) {
    }

    public boolean A0h() {
        return false;
    }

    public boolean A0j(Intent intent) {
        return true;
    }

    public static String A0B(MqttPushServiceDelegate mqttPushServiceDelegate) throws JSONException {
        long jElapsedRealtime;
        C07550ol c07550ol = mqttPushServiceDelegate.mFbnsConnectionManager.A0n;
        if (c07550ol == null || c07550ol.A0W != EnumC07710p4.CONNECTED) {
            jElapsedRealtime = 0;
        } else {
            jElapsedRealtime = SystemClock.elapsedRealtime() - c07550ol.A0T;
        }
        C05550iu c05550iu = mqttPushServiceDelegate.mMqttHealthStatsHelper;
        C08T c08tA01 = C05550iu.A01(c05550iu);
        C08R c08rA02 = C05550iu.A02(c05550iu, jElapsedRealtime);
        C0XF c0xfA00 = C05550iu.A00(c05550iu, C08V.class);
        C05600k6 c05600k6 = c05550iu.A00;
        String str = c05600k6.A07;
        long j = c05600k6.A03.get() - c05600k6.A04.get();
        AtomicLong atomicLong = c05600k6.A01;
        long j2 = atomicLong.get() - c05600k6.A00.get();
        long j3 = atomicLong.get() - c05600k6.A02.get();
        C0XE c0xe = (C0XE) c05550iu.A06(C08U.class);
        C0XE c0xe2 = (C0XE) c05550iu.A06(C08P.class);
        C0XE c0xe3 = (C0XE) c05550iu.A06(C08Q.class);
        try {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            jSONObjectA05.putOpt(c08tA01.A00, c08tA01.A03(false, true));
            jSONObjectA05.putOpt(c08rA02.A00, c08rA02.A03(false, true));
            if (c0xfA00 != null) {
                jSONObjectA05.putOpt(c0xfA00.A00, c0xfA00.A03(false, true));
            }
            JSONObject jSONObjectA052 = AnonymousClass001.A05();
            jSONObjectA052.putOpt("ssr", str);
            jSONObjectA052.putOpt("mcd", Long.valueOf(j));
            jSONObjectA052.putOpt("mfcl", Long.valueOf(j2));
            jSONObjectA052.putOpt("mcg", Long.valueOf(j3));
            jSONObjectA05.putOpt("ss", jSONObjectA052);
            if (c0xe != null) {
                jSONObjectA05.putOpt(c0xe.A03, c0xe.A02(true));
            }
            if (c0xe2 != null) {
                jSONObjectA05.putOpt(c0xe2.A03, c0xe2.A02(true));
            }
            if (c0xe3 != null) {
                jSONObjectA05.putOpt(c0xe3.A03, c0xe3.A02(true));
            }
            return jSONObjectA05.toString(2);
        } catch (JSONException unused) {
            return "";
        }
    }

    public static final void A0C(MqttPushServiceDelegate mqttPushServiceDelegate) {
        EnumC07710p4 enumC07710p4;
        C07550ol c07550ol = mqttPushServiceDelegate.mFbnsConnectionManager.A0n;
        EnumC07710p4 enumC07710p42 = c07550ol == null ? EnumC07710p4.DISCONNECTED : c07550ol.A0W;
        if (enumC07710p42 == null || enumC07710p42 == (enumC07710p4 = mqttPushServiceDelegate.mLastReportedConnectionState)) {
            C0Qr.A0C(enumC07710p42, TAG, "[state_machine] state = %s");
            return;
        }
        String strA0B = C003303x.A0B("[state_machine] ", enumC07710p4.toString(), JavaProcFileReader.LS_SYMLINK_ARROW, enumC07710p42.toString());
        C0Qr.A0E(TAG, strA0B);
        mqttPushServiceDelegate.mRtiFlytrapLogger.log(strA0B);
        mqttPushServiceDelegate.mLastReportedConnectionState = enumC07710p42;
        mqttPushServiceDelegate.mMqttDiagnosticNotification.A01(enumC07710p42.name());
    }

    private final void A0a() {
        if (this.mServiceStarted.get()) {
            A0T(EnumC07420oY.SERVICE_DESTROY);
        }
        C07940pW c07940pW = this.mFbnsConnectionManager;
        if (c07940pW != null) {
            c07940pW.A07(EnumC07420oY.SERVICE_DESTROY);
        }
        C07920pU c07920pU = this.mMqttBootstrapper;
        if (c07920pU == null || c07920pU.A0W) {
            return;
        }
        c07920pU.A0W = true;
        C08150pr c08150pr = c07920pU.A0L;
        if (c08150pr != null) {
            synchronized (c08150pr) {
                c08150pr.A00();
                if (c08150pr.A01) {
                    c08150pr.A01 = AnonymousClass000.A1N(c08150pr.A07.A05(c08150pr.A04, c08150pr.A05) ? 1 : 0);
                }
            }
        }
        C02280Ot c02280Ot = c07920pU.A0H;
        if (c02280Ot != null) {
            synchronized (c02280Ot) {
                try {
                    c02280Ot.A01.unregisterReceiver(c02280Ot.A00);
                } catch (IllegalArgumentException e) {
                    C0Qr.A0K("MqttNetworkManager", "Failed to unregister broadcast receiver", e);
                }
            }
        }
        ExecutorServiceC005505x executorServiceC005505x = c07920pU.A0F;
        if (executorServiceC005505x != null) {
            executorServiceC005505x.shutdown();
        }
        C08170pt c08170pt = c07920pU.A0K;
        if (c08170pt != null) {
            synchronized (c08170pt) {
                c08170pt.A02();
                if (c08170pt.A0P != null) {
                    C04050dl c04050dl = c08170pt.A0G;
                    Context context = c08170pt.A0D;
                    c04050dl.A05(c08170pt.A0B, context);
                    c04050dl.A05(c08170pt.A0C, context);
                    c04050dl.A05(c08170pt.A0A, context);
                }
            }
        }
        C03160bM c03160bM = c07920pU.A0I;
        if (c03160bM != null) {
            synchronized (c03160bM) {
                try {
                    c03160bM.A01.unregisterReceiver(c03160bM.A00);
                } catch (IllegalArgumentException e2) {
                    C0Qr.A0K("ScreenPowerState", "Failed to unregister broadcast receiver", e2);
                }
                c03160bM.A04.set(null);
            }
        }
    }

    @Override // com.facebook.rti.mqtt.manager.MqttBackgroundServiceDelegate, kotlin.C0jx
    public final void A0G() {
        if (this.mMqttAnalyticsLogger != null) {
            C0ig c0ig = this.mMqttAnalyticsLogger;
            String strA0U = AnonymousClass000.A0U(".SERVICE_ON_DESTROY", AnonymousClass000.A0e(C07780pE.A00(A0R())));
            String strA0S = A0S();
            C0ZJ c0zj = C0ZJ.A00;
            c0ig.A04(null, c0zj, c0zj, strA0U, strA0S, null, 0L, this.mServiceStarted.get());
        }
        super.A0G();
    }

    /* JADX WARN: Removed duplicated region for block: B:33:0x0287  */
    /* JADX WARN: Type inference failed for: r24v1, types: [X.0ZL] */
    /* JADX WARN: Type inference failed for: r35v0, types: [X.0U2] */
    /* JADX WARN: Type inference failed for: r36v0, types: [X.0U0] */
    /* JADX WARN: Type inference failed for: r36v1, types: [X.0Rs] */
    /* JADX WARN: Type inference failed for: r37v0, types: [X.0Sd] */
    /* JADX WARN: Type inference failed for: r3v20, types: [X.08K] */
    /* JADX WARN: Type inference failed for: r3v21, types: [X.0WN] */
    /* JADX WARN: Type inference failed for: r3v22, types: [X.08L] */
    /* JADX WARN: Type inference failed for: r3v9, types: [X.0YD] */
    /* JADX WARN: Type inference failed for: r8v7, types: [X.0p3] */
    @Override // com.facebook.rti.mqtt.manager.MqttBackgroundServiceDelegate
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A0M() {
        /*
            Method dump skipped, instructions count: 1814
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.rti.mqtt.manager.MqttPushServiceDelegate.A0M():void");
    }

    @Override // com.facebook.rti.mqtt.manager.MqttBackgroundServiceDelegate
    public void A0N() {
        C0ig c0ig = this.mMqttAnalyticsLogger;
        String strA0U = AnonymousClass000.A0U(".SERVICE_DESTROY", AnonymousClass000.A0e(C07780pE.A00(A0R())));
        String strA0S = A0S();
        C0ZJ c0zj = C0ZJ.A00;
        boolean z = this.mServiceStarted.get();
        c0ig.A04(this.mMqttNetworkManager.A02(), c0zj, c0zj, strA0U, strA0S, null, this.mMqttNetworkManager.A06.get(), z);
        HashMap mapA0l = AnonymousClass000.A0l();
        mapA0l.put("event", "doDestroy");
        mapA0l.put("pid", String.valueOf(Process.myPid()));
        this.mRtiFlytrapLogger.A4f("life_cycle", mapA0l);
        ((C0Rd) this.mRtiFlytrapLogger).A01 = null;
        A0a();
    }

    @Override // com.facebook.rti.mqtt.manager.MqttBackgroundServiceDelegate
    public void A0P(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        HashSet hashSet;
        String strA09;
        SocketAddress remoteSocketAddress;
        try {
            printWriter.println("[ MqttPushService ]");
            C0jx.A0D(printWriter, "persistence=", A0S());
            long j = this.mFbnsConnectionManager.A02;
            C0jx.A0D(printWriter, "networkChangedTime=", j > 0 ? new Date(j).toString() : String.valueOf(j));
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append("subscribedTopics=");
            Map<String, SubscribeTopic> map = this.mFbnsConnectionManager.A0W;
            synchronized (map) {
                try {
                    hashSet = new HashSet(map.keySet());
                } finally {
                }
            }
            printWriter.println(AnonymousClass000.A0S(hashSet, sbA0b));
            if (!this.mMqttBootstrapper.A06.A03) {
                return;
            }
            C07940pW c07940pW = this.mFbnsConnectionManager;
            printWriter.println(C003303x.A09("[ ", c07940pW.A0U, " ]"));
            printWriter.println(AnonymousClass000.A0S(c07940pW.A0Z, AnonymousClass000.A0f("keepAliveIntervalSeconds=")));
            NetworkInfo networkInfoA01 = c07940pW.A0E.A01();
            C0jx.A0D(printWriter, "networkInfo=", networkInfoA01 != null ? networkInfoA01.toString() : OculusUserAgent.nullString);
            if (c07940pW.A0l != null) {
                String strA092 = C003303x.A09(((EnumC07420oY) c07940pW.A0l.first).toString(), "@", ((EnumC07470od) c07940pW.A0l.second).toString());
                C0jx.A0D(printWriter, "lastConnectLostTime=", new Date((System.currentTimeMillis() + c07940pW.A0k) - SystemClock.elapsedRealtime()).toString());
                C0jx.A0D(printWriter, "lastConnectLostReason=", strA092);
            }
            C07550ol c07550ol = c07940pW.A0n;
            if (c07550ol != null) {
                synchronized (c07550ol) {
                    try {
                        printWriter.println("[ MqttClient ]");
                        StringBuilder sbA0b2 = AnonymousClass000.A0b();
                        sbA0b2.append("state=");
                        printWriter.println(AnonymousClass000.A0S(c07550ol.A0W, sbA0b2));
                        C0jx.A0D(printWriter, "lastMessageSent=", C07550ol.A00(c07550ol.A0R));
                        C0jx.A0D(printWriter, "lastMessageReceived=", C07550ol.A00(c07550ol.A0Q));
                        C0jx.A0D(printWriter, "connectionEstablished=", C07550ol.A00(c07550ol.A0O));
                        C0jx.A0D(printWriter, "lastPing=", C07550ol.A00(c07550ol.A0S));
                        C0U5 c0u5 = c07550ol.A0C;
                        synchronized (c0u5) {
                            Socket socket = c0u5.A05;
                            if (socket == null || (remoteSocketAddress = socket.getRemoteSocketAddress()) == null) {
                                strA09 = "N/A";
                            } else {
                                String str = c0u5.A02;
                                strA09 = str != null ? C003303x.A09(str, "|", remoteSocketAddress.toString()) : remoteSocketAddress.toString();
                            }
                        }
                        C0jx.A0D(printWriter, "peer=", strA09);
                    } catch (Throwable th) {
                        throw th;
                    }
                }
            } else {
                printWriter.println("mMqttClient=null");
            }
            printWriter.println("[ MqttHealthStats ]");
            printWriter.println(A0B(this));
        } catch (Exception unused) {
        }
    }

    public Future<?> A0T(EnumC07420oY enumC07420oY) {
        C0Qr.A0C(enumC07420oY, TAG, "service/stop; reason=%s'");
        FutureC07900pS<Void> futureC07900pS = FutureC07900pS.A01;
        if (!this.mServiceStarted.getAndSet(false)) {
            C0Qr.A0F(TAG, "service/stop/inactive_connection");
            return futureC07900pS;
        }
        A0Z();
        C07940pW c07940pW = this.mFbnsConnectionManager;
        c07940pW.A0H.A02();
        c07940pW.A0I.A00();
        C02280Ot c02280Ot = c07940pW.A0E;
        C0WL c0wl = c07940pW.A0e;
        synchronized (c02280Ot) {
            c02280Ot.A04.remove(c0wl);
        }
        BroadcastReceiver broadcastReceiver = c07940pW.A04;
        if (broadcastReceiver != null) {
            try {
                c07940pW.A05.unregisterReceiver(broadcastReceiver);
            } catch (IllegalArgumentException e) {
                C0Qr.A0K(c07940pW.A0U, "Failed to unregister broadcast receiver", e);
            }
            c07940pW.A04 = null;
        }
        BroadcastReceiver broadcastReceiver2 = c07940pW.A03;
        if (broadcastReceiver2 != null) {
            try {
                c07940pW.A05.unregisterReceiver(broadcastReceiver2);
            } catch (IllegalArgumentException e2) {
                C0Qr.A0K(c07940pW.A0U, "Failed to unregister broadcast receiver", e2);
            }
            c07940pW.A03 = null;
        }
        c07940pW.A0N.A04();
        c07940pW.A0M.A04();
        Future<?> futureA07 = this.mFbnsConnectionManager.A07(enumC07420oY);
        A0C(this);
        return futureA07;
    }

    public void A0V() {
        C05550iu c05550iu = this.mMqttHealthStatsHelper;
        C0ip c0ip = C0ip.ServiceCreatedTimestamp;
        C05550iu.A05(c0ip, c05550iu).set(SystemClock.elapsedRealtime());
    }

    public void A0W() {
        C07920pU c07920pU = this.mMqttBootstrapper;
        C07940pW c07940pW = c07920pU.A0N;
        C02280Ot c02280Ot = c07920pU.A0H;
        C02800Wx c02800Wx = c07920pU.A0J;
        InterfaceC03090az interfaceC03090az = c07920pU.A04;
        C0ig c0ig = c07920pU.A0B;
        C05550iu c05550iu = c07920pU.A0D;
        C03160bM c03160bM = c07920pU.A0I;
        C0ij c0ij = c07920pU.A0C;
        C0PI c0pi = c07920pU.A02;
        InterfaceC02450Qd interfaceC02450Qd = c07920pU.A03;
        this.mFbnsConnectionManager = c07940pW;
        this.mMqttNetworkManager = c02280Ot;
        this.mMqttConnectivityMonitorDispatcher = c02800Wx;
        this.mMonotonicClock = interfaceC03090az;
        this.mMqttAnalyticsLogger = c0ig;
        this.mMqttHealthStatsHelper = c05550iu;
        this.mScreenPowerState = c03160bM;
        this.mMqttDiagnosticNotification = c0ij;
        this.mRtiFlytrapLogger = c0pi;
        this.mRtiSharedPrefsProvider = interfaceC02450Qd;
    }

    public void A0Y() {
        this.mParent.A04();
    }

    public void A0e(C07840pL c07840pL, Integer num) {
        Integer num2;
        if (!this.mServiceStarted.getAndSet(true)) {
            if (c07840pL != null && (num2 = c07840pL.A01) != null) {
                A0b(num2.intValue());
            }
            C05550iu c05550iu = this.mMqttHealthStatsHelper;
            String strA00 = C05010gT.A00(num);
            C05600k6 c05600k6 = c05550iu.A00;
            if (c05600k6.A07 == null) {
                c05600k6.A07 = strA00;
                c05600k6.A04.set(SystemClock.elapsedRealtime());
                c05600k6.A02.set(SystemClock.elapsedRealtime());
            }
            A0X();
            this.mFbnsConnectionManager.A0q = A0h();
            final C07940pW c07940pW = this.mFbnsConnectionManager;
            BroadcastReceiver broadcastReceiver = new BroadcastReceiver() { // from class: X.0pq
                @Override // android.content.BroadcastReceiver
                public final void onReceive(Context context, Intent intent) {
                    C07940pW c07940pW2 = c07940pW;
                    if (intent == null || !C02300Ox.A00(intent.getAction(), "android.os.action.POWER_SAVE_MODE_CHANGED")) {
                        return;
                    }
                    C07940pW.A01(intent, c07940pW2);
                }
            };
            c07940pW.A04 = broadcastReceiver;
            c07940pW.A05.registerReceiver(broadcastReceiver, new IntentFilter("android.os.action.POWER_SAVE_MODE_CHANGED"), null, c07940pW.A06);
            BroadcastReceiver broadcastReceiver2 = new BroadcastReceiver() { // from class: X.0pp
                @Override // android.content.BroadcastReceiver
                public final void onReceive(Context context, Intent intent) {
                    if (intent != null) {
                        C07940pW c07940pW2 = c07940pW;
                        intent.getAction();
                        C07940pW.A01(intent, c07940pW2);
                    }
                }
            };
            c07940pW.A03 = broadcastReceiver2;
            c07940pW.A05.registerReceiver(broadcastReceiver2, new IntentFilter("com.facebook.rti.mqtt.ACTION_MQTT_CONFIG_CHANGED"), null, c07940pW.A06);
            C02280Ot c02280Ot = c07940pW.A0E;
            MqttNetworkChangeListener mqttNetworkChangeListener = c07940pW.A0e;
            synchronized (c02280Ot) {
                c02280Ot.A04.add(mqttNetworkChangeListener);
            }
            c07940pW.A0N.A03();
        }
        this.mFbnsConnectionManager.A0B(num);
    }

    public final boolean A0i() {
        if (!this.mServiceStarted.get()) {
            this.mRtiFlytrapLogger.log("MqttPushService/not_started");
            return false;
        }
        HashMap mapA0l = AnonymousClass000.A0l();
        if (this.mMqttConnectivityMonitorDispatcher.A7v(mapA0l)) {
            return true;
        }
        this.mRtiFlytrapLogger.A4f("MqttPushService/should_not_connect", mapA0l);
        return false;
    }

    public MqttPushServiceDelegate(C0jy c0jy) {
        super(c0jy);
        this.mServiceStarted = new AtomicBoolean(false);
        this.mLastReportedConnectionState = EnumC07710p4.DISCONNECTED;
        this.mConnectionManagerCallbacks = new C02770Up(this);
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0020  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0019  */
    @Override // com.facebook.rti.mqtt.manager.MqttBackgroundServiceDelegate
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0O(int r9, int r10, android.content.Intent r11) throws java.io.UnsupportedEncodingException {
        /*
            Method dump skipped, instructions count: 310
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.rti.mqtt.manager.MqttPushServiceDelegate.A0O(int, int, android.content.Intent):void");
    }
}
