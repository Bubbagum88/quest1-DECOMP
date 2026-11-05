package com.facebook.rti.push.service;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.SharedPreferences;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Bundle;
import android.os.IBinder;
import android.os.SystemClock;
import android.text.TextUtils;
import com.facebook.internal.AttributionIdentifiers;
import com.facebook.push.fbns.ipc.IFbnsAIDLService;
import com.facebook.rti.common.guavalite.annotations.VisibleForTesting;
import com.facebook.rti.mqtt.manager.MqttPushServiceDelegate;
import com.facebook.rti.mqtt.protocol.messages.SubscribeTopic;
import com.facebook.rti.push.service.FbnsServiceDelegate;
import com.oculus.horizon.abuse_prevention.VideoUploaderCleanerServiceManager;
import com.oculus.partystatemanager.logging.PartyEventFields;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.io.UnsupportedEncodingException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.Future;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;
import kotlin.AbstractC02310Oy;
import kotlin.AbstractC07790pG;
import kotlin.AbstractC07810pI;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass004;
import kotlin.C003303x;
import kotlin.C02600Rk;
import kotlin.C02760Uo;
import kotlin.C03000aR;
import kotlin.C04050dl;
import kotlin.C05010gT;
import kotlin.C05550iu;
import kotlin.C06810mp;
import kotlin.C06830mt;
import kotlin.C06850mw;
import kotlin.C06860my;
import kotlin.C06890n5;
import kotlin.C06940nB;
import kotlin.C07380oU;
import kotlin.C07840pL;
import kotlin.C08320qF;
import kotlin.C08R;
import kotlin.C0GM;
import kotlin.C0L5;
import kotlin.C0MV;
import kotlin.C0Nb;
import kotlin.C0Nc;
import kotlin.C0OH;
import kotlin.C0P8;
import kotlin.C0Qr;
import kotlin.C0RK;
import kotlin.C0RL;
import kotlin.C0Rb;
import kotlin.C0Rd;
import kotlin.C0Uk;
import kotlin.C0XA;
import kotlin.C0Yu;
import kotlin.C0Yw;
import kotlin.C0ZJ;
import kotlin.C0a1;
import kotlin.C0a4;
import kotlin.C0jy;
import kotlin.C0mu;
import kotlin.C0oE;
import kotlin.EnumC02530Qo;
import kotlin.EnumC06840mv;
import kotlin.EnumC06960nG;
import kotlin.EnumC07250oC;
import kotlin.EnumC07420oY;
import kotlin.EnumC07430oZ;
import kotlin.InterfaceC02450Qd;
import kotlin.InterfaceC06930nA;
import kotlin.InterfaceC07480oe;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class FbnsServiceDelegate extends MqttPushServiceDelegate {
    public static final int DEFAULT_ANALYTICS_SAMPLE_RATE = 1;
    public static final List<SubscribeTopic> FBNS_NOTIFICATION_TOPICS;
    public static final List<SubscribeTopic> FBNS_TOPICS;
    public static final Map<String, Integer> PACKAGE_SAMPLE_RATE_OVERRIDE;
    public static final String TAG = "FbnsServiceDelegate";
    public static FbnsServiceDelegate sLastService;
    public String mDeviceId;
    public IFbnsAIDLService.Stub mFbnsAIDLBinder;
    public C06940nB mFbnsAnalyticsLogger;
    public C06810mp mFbnsCounterAnalytics;
    public C0Rd mFbnsLiteFlytrapLogger;
    public C0Rb mFbnsLiteNotificationDeliveryHelper;
    public C06890n5 mFbnsRegistrarRetry;
    public C0a1 mFbnsSecurityContextHelper;
    public C06850mw mNotificationLifecycleEventsSampler;

    @VisibleForTesting
    public C06860my mPushHistoryHelper;

    @VisibleForTesting
    public C06830mt mRegistrationState;

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final String A0S() {
        return "FBNS_ALWAYS";
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final void A0U() throws JSONException, UnsupportedEncodingException {
        List<C0mu> listA03 = this.mRegistrationState.A03();
        this.mRegistrationState.A04();
        A05(this, "credentials_updated", "", "", null, Collections.singletonMap("package_size", String.valueOf(listA03.size())));
        SharedPreferences sharedPreferences = ((C0Yu) this.mMqttBootstrapper.A03.A2V(EnumC02530Qo.RUNTIME_PARAMS)).A00;
        A0e(new C07840pL(sharedPreferences.contains("DELIVERY_RETRY_INTERVAL") ? Integer.valueOf(sharedPreferences.getInt("DELIVERY_RETRY_INTERVAL", 300)) : null), AnonymousClass004.A05);
        for (C0mu c0mu : listA03) {
            Intent intent = new Intent("com.facebook.rti.fbns.intent.REGISTER");
            intent.putExtra("pkg_name", c0mu.A02);
            intent.putExtra("appid", c0mu.A01);
            intent.setClassName(this.mParent.getApplicationContext().getPackageName(), AnonymousClass000.A0Q(this));
            A02(intent);
        }
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public boolean A0j(Intent intent) {
        if (intent == null) {
            return true;
        }
        String strA00 = C0a1.A00(intent);
        if (this.mParent.getApplicationContext().getPackageName().equals(strA00)) {
            return true;
        }
        this.mFbnsCounterAnalytics.A00("verify_sender_failed", strA00);
        return false;
    }

    public void A0l(String str) {
    }

    public final synchronized void A0m(ArrayList<String> arrayList) {
        Iterator<C0mu> it = this.mRegistrationState.A03().iterator();
        while (it.hasNext()) {
            arrayList.add(it.next().A02);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x00f2  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x012e  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0135  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0139  */
    @com.facebook.rti.common.guavalite.annotations.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A02(android.content.Intent r14) throws org.json.JSONException, java.io.UnsupportedEncodingException {
        /*
            Method dump skipped, instructions count: 327
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.rti.push.service.FbnsServiceDelegate.A02(android.content.Intent):void");
    }

    public static void A05(FbnsServiceDelegate fbnsServiceDelegate, @Nullable String str, String str2, @Nullable String str3, @Nullable String str4, Map map) {
        String str5 = str2;
        C06810mp c06810mp = fbnsServiceDelegate.mFbnsCounterAnalytics;
        String[] strArr = new String[2];
        AnonymousClass000.A1I(strArr, str, str5);
        c06810mp.A01("registrations", strArr, 1L);
        C06940nB c06940nB = fbnsServiceDelegate.mFbnsAnalyticsLogger;
        long j = fbnsServiceDelegate.mConnectionTimeMs;
        boolean zA00 = fbnsServiceDelegate.mScreenPowerState.A00();
        long j2 = fbnsServiceDelegate.mScreenPowerState.A03.get();
        if (str2 == null) {
            str5 = "";
        }
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j3 = jElapsedRealtime - c06940nB.A00;
        long j4 = jElapsedRealtime - j;
        long j5 = jElapsedRealtime - c06940nB.A04.A06.get();
        long j6 = jElapsedRealtime - j2;
        if (j2 < 0) {
            j6 = 0;
        }
        C0RK c0rk = new C0RK(str, c06940nB.A05, Locale.getDefault().toString(), Build.MODEL, Build.MANUFACTURER);
        c0rk.A07 = str5;
        c0rk.A05 = str4;
        c0rk.A00 = jElapsedRealtime;
        c0rk.A04 = j3;
        c0rk.A01 = j4;
        c0rk.A02 = j5;
        c0rk.A03 = j6;
        c0rk.A0A = zA00;
        c0rk.A06 = str3;
        c0rk.A09 = c06940nB.A01.getBoolean(EnumC06960nG.ANALYTIC_IS_EMPLOYEE.getPrefKey(), false);
        c0rk.A04(map);
        c0rk.toString();
        c06940nB.A02.A02(c0rk);
    }

    public static void A06(FbnsServiceDelegate fbnsServiceDelegate, String str, @Nullable String str2, String str3, String str4, @Nullable Map map, long j) {
        C06810mp c06810mp = fbnsServiceDelegate.mFbnsCounterAnalytics;
        String[] strArr = new String[2];
        AnonymousClass000.A1I(strArr, str, str3);
        c06810mp.A01("notifications", strArr, 1L);
        C06940nB c06940nB = fbnsServiceDelegate.mFbnsAnalyticsLogger;
        long j2 = fbnsServiceDelegate.mConnectionTimeMs;
        boolean zA00 = fbnsServiceDelegate.mScreenPowerState.A00();
        long j3 = fbnsServiceDelegate.mScreenPowerState.A03.get();
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j4 = jElapsedRealtime - c06940nB.A00;
        long j5 = jElapsedRealtime - j2;
        long j6 = jElapsedRealtime - c06940nB.A04.A06.get();
        long j7 = jElapsedRealtime - j3;
        if (j3 < 0) {
            j7 = 0;
        }
        C0RL c0rl = new C0RL(str, c06940nB.A05, Locale.getDefault().toString(), Build.MODEL, Build.MANUFACTURER);
        c0rl.A07 = str3;
        c0rl.A09 = str2;
        c0rl.A01 = jElapsedRealtime;
        c0rl.A05 = j4;
        c0rl.A02 = j5;
        c0rl.A03 = j6;
        c0rl.A04 = j7;
        c0rl.A0B = zA00;
        c0rl.A06 = str4;
        c0rl.A00 = j;
        c0rl.A0A = c06940nB.A01.getBoolean(EnumC06960nG.ANALYTIC_IS_EMPLOYEE.getPrefKey(), false);
        c0rl.A04(map);
        c0rl.toString();
        c06940nB.A02.A02(c0rl);
    }

    private void A07(String str, String str2) throws JSONException, UnsupportedEncodingException {
        this.mFbnsRegistrarRetry.A00(str);
        A03(A00(EnumC06840mv.DEFAULT, str, "registered", str2));
    }

    private void A08(String str, @Nullable String str2, @Nullable String str3) {
        C06810mp c06810mp = this.mFbnsCounterAnalytics;
        String[] strArr = new String[3];
        AnonymousClass000.A1I(strArr, str, this.mParent.getApplicationContext().getPackageName());
        strArr[2] = str2;
        c06810mp.A01("services", strArr, 1L);
        C06940nB c06940nB = this.mFbnsAnalyticsLogger;
        boolean z = this.mServiceStarted.get();
        c06940nB.A01(str, str2, str3, null, this.mConnectionTimeMs, this.mScreenPowerState.A03.get(), z, this.mScreenPowerState.A00());
    }

    @Override // kotlin.C0jx
    @Nullable
    public final IBinder A0E(Intent intent) throws NumberFormatException {
        String str = TAG;
        C0Qr.A0C(intent.toString(), str, "onBind with intent: %s");
        A08("bind", intent.getAction(), intent.getStringExtra(PartyEventFields.CALLER));
        C0a4 c0a4 = new C0a4(intent, this.mFbnsSecurityContextHelper, "fbns_aidl_auth_domain");
        String strA00 = C0a1.A00(intent);
        if (c0a4.A4W()) {
            C06810mp c06810mp = this.mFbnsCounterAnalytics;
            String action = intent.getAction();
            String[] strArr = new String[4];
            AnonymousClass000.A1I(strArr, "authorised", "secure");
            strArr[2] = strA00;
            strArr[3] = action;
            c06810mp.A01("fbns_ipc_auth", strArr, 1L);
            return this.mFbnsAIDLBinder;
        }
        C0Qr.A0Q(str, "onBind invalid signature: %s", intent.toString());
        HashMap mapA0l = AnonymousClass000.A0l();
        mapA0l.put("cntr", this.mParent.getApplicationContext().getPackageName());
        mapA0l.put("clr", strA00);
        C0a1 c0a1 = this.mFbnsSecurityContextHelper;
        int i = 0;
        if (strA00 != null) {
            try {
                PackageManager packageManager = c0a1.A00.getPackageManager();
                if (packageManager != null) {
                    i = Integer.parseInt(packageManager.getPackageInfo(strA00, 0).versionName.split("\\.", 2)[0]);
                }
            } catch (PackageManager.NameNotFoundException e) {
                C0Qr.A0H("FbnsSecurityContextHelper", "requested package not found on the device", e);
            } catch (NumberFormatException e2) {
                C0Qr.A0N("FbnsSecurityContextHelper", "Failed to parse major version for package: %s", e2, strA00);
            }
        }
        mapA0l.put("ver", String.valueOf(i));
        this.mFbnsAnalyticsLogger.A01("bind", "TRUSTED_APP_AUTH_INVALID", intent.getAction(), mapA0l, this.mConnectionTimeMs, this.mScreenPowerState.A03.get(), this.mServiceStarted.get(), this.mScreenPowerState.A00());
        C06810mp c06810mp2 = this.mFbnsCounterAnalytics;
        String action2 = intent.getAction();
        String[] strArr2 = new String[4];
        strArr2[0] = "unauthorized";
        AnonymousClass000.A1K(strArr2, "secure", strA00);
        strArr2[3] = action2;
        c06810mp2.A01("fbns_ipc_auth", strArr2, 1L);
        return null;
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate, com.facebook.rti.mqtt.manager.MqttBackgroundServiceDelegate
    public final void A0P(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        try {
            printWriter.println(C003303x.A09("[ ", TAG, " ]"));
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            ArrayList arrayListA0j2 = AnonymousClass000.A0j();
            C08320qF.A00(this.mParent.getApplicationContext(), arrayListA0j, arrayListA0j2);
            ArrayList<String> arrayListA0j3 = AnonymousClass000.A0j();
            A0m(arrayListA0j3);
            printWriter.println(AnonymousClass000.A0R(arrayListA0j, "validCompatibleApps=", AnonymousClass000.A0b()));
            printWriter.println(AnonymousClass000.A0R(arrayListA0j2, "enabledCompatibleApps=", AnonymousClass000.A0b()));
            printWriter.println(AnonymousClass000.A0R(arrayListA0j3, "registeredApps=", AnonymousClass000.A0b()));
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append("notificationCounter=");
            printWriter.println(AnonymousClass000.A0S(this.mMqttHealthStatsHelper.A01, sbA0b));
        } catch (Exception unused) {
        }
        super.A0P(fileDescriptor, printWriter, strArr);
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public void A0X() {
        final C0Rb c0Rb = this.mFbnsLiteNotificationDeliveryHelper;
        if (((AbstractC07810pI) c0Rb).A00 == null) {
            BroadcastReceiver broadcastReceiver = new BroadcastReceiver() { // from class: X.0pJ
                @Override // android.content.BroadcastReceiver
                public final void onReceive(Context context, Intent intent) throws JSONException {
                    if (intent == null || !C02300Ox.A00(intent.getAction(), "com.facebook.rti.intent.ACTION_NOTIFICATION_ACK")) {
                        return;
                    }
                    C0GM c0gm = (C0GM) C0MV.A00;
                    AbstractC07810pI abstractC07810pI = c0Rb;
                    if (c0gm.A01(intent, abstractC07810pI.A03, null).A4W()) {
                        String stringExtra = intent.getStringExtra("extra_notification_id");
                        if (TextUtils.isEmpty(stringExtra)) {
                            return;
                        }
                        boolean booleanExtra = intent.getBooleanExtra("extra_processor_completed", true);
                        String strA00 = C0a1.A00(intent);
                        C0Rb c0Rb2 = (C0Rb) abstractC07810pI;
                        AbstractC02310Oy<C07800pH> abstractC02310OyA00 = c0Rb2.A01().A00(stringExtra);
                        if (abstractC02310OyA00.A04()) {
                            FbnsServiceDelegate fbnsServiceDelegate = c0Rb2.A00;
                            C07800pH c07800pHA03 = abstractC02310OyA00.A03();
                            String str = c07800pHA03.A04;
                            C0Nb c0Nb = new C0Nb(booleanExtra ? C0Nc.NOTIF_ACKED : C0Nc.PROCESSOR_FAILED, C0ZJ.A00);
                            AbstractC02310Oy<Boolean> abstractC02310Oy = c07800pHA03.A01;
                            AbstractC02310Oy<Long> abstractC02310Oy2 = c07800pHA03.A03;
                            FbnsServiceDelegate.A04(c0Nb, abstractC02310Oy, abstractC02310Oy2, c07800pHA03.A02, fbnsServiceDelegate, stringExtra, strA00, str, null);
                            C06810mp c06810mp = fbnsServiceDelegate.mFbnsCounterAnalytics;
                            String packageName = fbnsServiceDelegate.mParent.getApplicationContext().getPackageName();
                            long j = c07800pHA03.A00;
                            String[] strArr = new String[3];
                            strArr[0] = "acknowledge";
                            AnonymousClass000.A1K(strArr, packageName, strA00);
                            c06810mp.A01("fbns_latency", strArr, j);
                            if (abstractC02310Oy2.A04()) {
                                AbstractC02310Oy abstractC02310OyA002 = AbstractC02310Oy.A00(System.currentTimeMillis() - abstractC02310Oy2.A03().longValue());
                                C06810mp c06810mp2 = fbnsServiceDelegate.mFbnsCounterAnalytics;
                                String packageName2 = fbnsServiceDelegate.mParent.getApplicationContext().getPackageName();
                                long jLongValue = ((Long) abstractC02310OyA002.A03()).longValue();
                                String[] strArr2 = new String[3];
                                strArr2[0] = "acknowledge";
                                AnonymousClass000.A1K(strArr2, packageName2, strA00);
                                c06810mp2.A01("fbns_e2e_latency", strArr2, jLongValue);
                            }
                            C0Rd c0Rd = fbnsServiceDelegate.mFbnsLiteFlytrapLogger;
                            StringBuilder sbA0f = AnonymousClass000.A0f("ACK from ");
                            sbA0f.append(strA00);
                            sbA0f.append(": notifId = ");
                            sbA0f.append(stringExtra);
                            sbA0f.append("; delay = ");
                            sbA0f.append(j);
                            c0Rd.log(sbA0f.toString());
                            HashMap mapA02 = AbstractC02310Oy.A02(abstractC02310Oy);
                            mapA02.put("src", c07800pHA03.A05);
                            FbnsServiceDelegate.A06(fbnsServiceDelegate, "acknowledge", stringExtra, strA00, null, mapA02, j);
                        }
                    }
                }
            };
            ((AbstractC07810pI) c0Rb).A00 = broadcastReceiver;
            C04050dl.A00.A06(broadcastReceiver, c0Rb.A02, new IntentFilter("com.facebook.rti.intent.ACTION_NOTIFICATION_ACK"), null);
        }
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public void A0Z() {
        C0Rb c0Rb = this.mFbnsLiteNotificationDeliveryHelper;
        BroadcastReceiver broadcastReceiver = ((AbstractC07810pI) c0Rb).A00;
        if (broadcastReceiver != null) {
            C04050dl.A00.A05(broadcastReceiver, c0Rb.A02);
            ((AbstractC07810pI) c0Rb).A00 = null;
        }
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final void A0b(int i) {
        this.mFbnsLiteNotificationDeliveryHelper.A01().A00.set(i * 1000);
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public void A0c(Intent intent, C07840pL c07840pL) throws JSONException, UnsupportedEncodingException {
        StringBuilder sbA0f;
        String action = intent.getAction();
        String stringExtra = intent.getStringExtra("appid");
        if (TextUtils.isEmpty(stringExtra)) {
            stringExtra = "";
        }
        if ("com.facebook.rti.fbns.intent.REGISTER".equals(action) || "com.facebook.rti.fbns.intent.REGISTER_RETRY".equals(action) || "com.facebook.rti.fbns.intent.UNREGISTER".equals(action)) {
            String stringExtra2 = intent.getStringExtra("pkg_name");
            String strA00 = C0a1.A00(intent);
            String str = "com.facebook.rti.fbns.intent.UNREGISTER".equals(action) ? "unreg_fail" : "reg_fail";
            if (TextUtils.isEmpty(stringExtra2)) {
                sbA0f = AnonymousClass000.A0f("Empty package name for ");
                AnonymousClass002.A00(action, " from ", strA00, sbA0f);
            } else {
                String packageName = "com.facebook.rti.fbns.intent.REGISTER_RETRY".equals(action) ? this.mParent.getApplicationContext().getPackageName() : stringExtra2;
                if (!packageName.equals(strA00)) {
                    sbA0f = AnonymousClass000.A0f("Package mismatch for ");
                    AnonymousClass002.A00(action, " from ", strA00, sbA0f);
                    sbA0f.append(": packageName ");
                    sbA0f.append(packageName);
                }
            }
            String string = sbA0f.toString();
            C0Qr.A0F(TAG, string);
            A05(this, str, stringExtra2, stringExtra, string, Collections.emptyMap());
            return;
        }
        String action2 = intent.getAction();
        if ("com.facebook.rti.fbns.intent.REGISTER".equals(action2)) {
            A0e(c07840pL, AnonymousClass004.A02);
            A02(intent);
        } else if ("com.facebook.rti.fbns.intent.REGISTER_RETRY".equals(action2)) {
            A0e(c07840pL, AnonymousClass004.A03);
            A0A(intent.getStringExtra("pkg_name"), intent.getStringExtra("appid"), intent.getComponent().getClassName());
        } else {
            if (!"com.facebook.rti.fbns.intent.UNREGISTER".equals(action2)) {
                C0Qr.A0D(TAG, "service/doIntent/unrecognized_action");
                return;
            }
            A0e(c07840pL, AnonymousClass004.A04);
            String stringExtra3 = intent.getStringExtra("pkg_name");
            String strA02 = this.mRegistrationState.A02(stringExtra3);
            C0mu c0muA00 = C06830mt.A00(C0P8.A00(this.mRegistrationState, stringExtra3), stringExtra3);
            String str2 = c0muA00 == null ? null : c0muA00.A01;
            this.mRegistrationState.A05(stringExtra3);
            A03(A00(EnumC06840mv.DEFAULT, stringExtra3, "unregistered", null));
            A05(this, "unreg_called", stringExtra3, str2, null, Collections.emptyMap());
            if (strA02 != null && str2 != null) {
                A09(strA02, stringExtra3, str2);
            }
        }
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        ArrayList arrayListA0j2 = AnonymousClass000.A0j();
        C08320qF.A00(this.mParent.getApplicationContext(), arrayListA0j, arrayListA0j2);
        ArrayList<String> arrayListA0j3 = AnonymousClass000.A0j();
        A0m(arrayListA0j3);
        C05550iu c05550iu = this.mMqttHealthStatsHelper;
        c05550iu.A0I = C05550iu.A03(arrayListA0j);
        c05550iu.A0F = C05550iu.A03(arrayListA0j2);
        c05550iu.A0H = C05550iu.A03(arrayListA0j3);
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public void A0e(C07840pL c07840pL, Integer num) {
        A08("start", C05010gT.A00(num), c07840pL != null ? c07840pL.A02 : null);
        super.A0e(c07840pL, num);
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final void A0f(EnumC07430oZ enumC07430oZ) throws JSONException, UnsupportedEncodingException {
        if (EnumC07430oZ.FAILED_CONNECTION_REFUSED_BAD_USER_NAME_OR_PASSWORD.equals(enumC07430oZ)) {
            InterfaceC02450Qd interfaceC02450Qd = this.mRegistrationState.A00;
            EnumC02530Qo enumC02530Qo = EnumC02530Qo.FBNS_STATE;
            if (System.currentTimeMillis() - ((C0Yu) interfaceC02450Qd.A2V(enumC02530Qo)).A00.getLong("auto_reg_retry", 0L) > VideoUploaderCleanerServiceManager.STALE_THRESHOLD_MILLIS) {
                C0Yw c0YwA0A = AnonymousClass000.A0A(this.mRegistrationState.A00, enumC02530Qo);
                long jCurrentTimeMillis = System.currentTimeMillis();
                SharedPreferences.Editor editor = c0YwA0A.A00;
                editor.putLong("auto_reg_retry", jCurrentTimeMillis);
                editor.apply();
                List<C0mu> listA03 = this.mRegistrationState.A03();
                this.mRegistrationState.A04();
                A05(this, "authfail_auto_register", "", "", null, Collections.singletonMap("package_size", String.valueOf(listA03.size())));
                for (C0mu c0mu : listA03) {
                    Intent intent = new Intent("com.facebook.rti.fbns.intent.REGISTER");
                    intent.putExtra("pkg_name", c0mu.A02);
                    intent.putExtra("appid", c0mu.A01);
                    intent.setClassName(this.mParent.getApplicationContext().getPackageName(), AnonymousClass000.A0Q(this));
                    A02(intent);
                }
            }
        }
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final void A0g(C0oE c0oE) throws JSONException {
        C0Rb c0Rb = this.mFbnsLiteNotificationDeliveryHelper;
        ArrayList<AbstractC07790pG> arrayListA0j = AnonymousClass000.A0j();
        ArrayList<AbstractC07790pG> arrayListA0j2 = AnonymousClass000.A0j();
        C0Uk c0UkA01 = c0Rb.A01();
        synchronized (c0UkA01) {
            arrayListA0j.clear();
            arrayListA0j2.clear();
            SharedPreferences sharedPreferences = c0UkA01.A01;
            Map<String, ?> all = sharedPreferences.getAll();
            SharedPreferences.Editor editorEdit = sharedPreferences.edit();
            if (System.currentTimeMillis() >= sharedPreferences.getLong("key_next_min_retry_ts", 0L)) {
                boolean z = false;
                Long lValueOf = null;
                Iterator itA0n = AnonymousClass000.A0n(all);
                while (itA0n.hasNext()) {
                    Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                    if (!AnonymousClass000.A0a(entryA0p).equals("key_next_min_retry_ts")) {
                        C02760Uo c02760UoA00 = C02760Uo.A00(entryA0p.getValue());
                        if (c02760UoA00 != null) {
                            long j = c02760UoA00.A01;
                            if (j + VideoUploaderCleanerServiceManager.STALE_THRESHOLD_MILLIS < System.currentTimeMillis() || j > System.currentTimeMillis()) {
                                arrayListA0j2.add(c02760UoA00);
                            } else {
                                long j2 = c02760UoA00.A00;
                                AtomicLong atomicLong = c0UkA01.A00;
                                long j3 = j2 + atomicLong.get();
                                if (j3 <= System.currentTimeMillis()) {
                                    String str = c02760UoA00.A05;
                                    long jCurrentTimeMillis = System.currentTimeMillis();
                                    c02760UoA00.A00 = jCurrentTimeMillis;
                                    j3 = jCurrentTimeMillis + atomicLong.get();
                                    arrayListA0j.add(c02760UoA00);
                                    editorEdit.putString(str, c02760UoA00.A01());
                                    z = true;
                                }
                                lValueOf = lValueOf == null ? Long.valueOf(j3) : Long.valueOf(Math.min(lValueOf.longValue(), j3));
                            }
                        }
                        z = true;
                    }
                }
                if (lValueOf != null) {
                    editorEdit.putLong("key_next_min_retry_ts", lValueOf.longValue());
                } else if (z) {
                }
                editorEdit.apply();
            }
        }
        for (AbstractC07790pG abstractC07790pG : arrayListA0j2) {
            if (abstractC07790pG != null) {
                String str2 = abstractC07790pG.A05;
                Intent intent = abstractC07790pG.A00;
                if (intent != null) {
                    c0Rb.A02(new C0Nb(C0Nc.DATA_EXPIRED, C0ZJ.A00), str2, intent.getPackage());
                }
            }
        }
        int i = 0;
        for (AbstractC07790pG abstractC07790pG2 : arrayListA0j) {
            String str3 = abstractC07790pG2.A05;
            Intent intent2 = abstractC07790pG2.A00;
            AbstractC02310Oy<Boolean> abstractC02310Oy = abstractC07790pG2.A01;
            String str4 = abstractC07790pG2.A06;
            FbnsServiceDelegate fbnsServiceDelegate = c0Rb.A00;
            String str5 = intent2.getPackage();
            fbnsServiceDelegate.mFbnsLiteFlytrapLogger.log(C003303x.A0B("Redeliver Notif: notifId = ", str3, "; target = ", str5));
            HashMap mapA02 = AbstractC02310Oy.A02(abstractC02310Oy);
            mapA02.put("src", str4);
            A06(fbnsServiceDelegate, "redeliver", str3, str5, null, mapA02, 0L);
            C0Nb c0NbA00 = C0Rb.A00(intent2, abstractC02310Oy, c0Rb, str4);
            C0Nc c0Nc = c0NbA00.A00;
            if (c0Nc.isPermanentFailure()) {
                c0Rb.A02(c0NbA00, str3, intent2.getPackage());
            } else if (!c0Nc.isSucceeded()) {
                A04(c0NbA00, abstractC02310Oy, abstractC07790pG2.A03, abstractC07790pG2.A02, fbnsServiceDelegate, str3, intent2.getPackage(), abstractC07790pG2.A04, null);
            }
            if (c0Nc.isSucceeded()) {
                i++;
            }
        }
        ((AtomicLong) C05550iu.A00(this.mMqttHealthStatsHelper, C08R.class).A02(C0XA.FbnsLiteNotificationDeliveryRetried)).addAndGet(i);
    }

    static {
        HashMap mapA0l = AnonymousClass000.A0l();
        PACKAGE_SAMPLE_RATE_OVERRIDE = mapA0l;
        mapA0l.put(C0L5.INSTAGRAM_PACKAGE, 30);
        Map<String, Integer> map = PACKAGE_SAMPLE_RATE_OVERRIDE;
        map.put(C0L5.FBLITE_PACKAGE, 100);
        map.put("com.oculus.horizon", 10);
        FBNS_NOTIFICATION_TOPICS = new ArrayList<SubscribeTopic>() { // from class: X.0n0
            {
                add(new SubscribeTopic("/fbns_msg", 1));
            }
        };
        FBNS_TOPICS = new ArrayList<SubscribeTopic>() { // from class: X.0mz
            {
                add(new SubscribeTopic("/fbns_reg_resp", 1));
                addAll(FbnsServiceDelegate.FBNS_NOTIFICATION_TOPICS);
            }
        };
    }

    @VisibleForTesting
    public static final Intent A00(EnumC06840mv enumC06840mv, String str, @Nullable String str2, String str3) {
        String str4;
        switch (enumC06840mv.ordinal()) {
            case 1:
                str4 = "com.facebook.rti.fbns.intent.RECEIVE_RTC";
                break;
            case 2:
                str4 = "com.facebook.rti.fbns.intent.RECEIVE_VR";
                break;
            default:
                str4 = "com.facebook.rti.fbns.intent.RECEIVE";
                break;
        }
        Intent intent = new Intent(str4);
        intent.setPackage(str);
        intent.addCategory(str);
        intent.putExtra("receive_type", str2);
        if (str3 != null) {
            intent.putExtra("data", str3);
        }
        return intent;
    }

    public static String A01(String str) {
        return C08320qF.A01(str) ? ((C0GM) C0MV.A00).A06() : FbnsService.class.getName();
    }

    private final void A03(Intent intent) throws JSONException, UnsupportedEncodingException {
        String str = intent.getPackage();
        if (TextUtils.isEmpty(str)) {
            return;
        }
        C0a1 c0a1 = this.mFbnsSecurityContextHelper;
        C03000aR c03000aR = new C03000aR(intent, c0a1);
        C0OH c0ohA00 = ((C0GM) C0MV.A00).A00(intent, c0a1);
        if (!str.equals(this.mParent.getApplicationContext().getPackageName())) {
            if (!c0ohA00.A4V()) {
                String strA02 = this.mRegistrationState.A02(str);
                C0mu c0muA00 = C06830mt.A00(C0P8.A00(this.mRegistrationState, str), str);
                String str2 = c0muA00 == null ? null : c0muA00.A01;
                if (strA02 == null || str2 == null) {
                    return;
                }
                A09(strA02, str, str2);
                return;
            }
            A0l(str);
        }
        c03000aR.A01(str);
    }

    private void A09(String str, final String str2, final String str3) throws JSONException, UnsupportedEncodingException {
        final HashMap mapA0l = AnonymousClass000.A0l();
        try {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            jSONObjectA05.putOpt("tk", str);
            jSONObjectA05.putOpt("pn", str2);
            jSONObjectA05.putOpt(AttributionIdentifiers.ATTRIBUTION_ID_COLUMN_NAME, str3);
            String string = jSONObjectA05.toString();
            InterfaceC07480oe interfaceC07480oe = new InterfaceC07480oe() { // from class: X.0RP
                @Override // kotlin.InterfaceC07480oe
                public final void A5Q(EnumC07390oV enumC07390oV) {
                    FbnsServiceDelegate.A05(this.A00, "unreg_sent_fail", str2, str3, enumC07390oV.toString(), mapA0l);
                }

                @Override // kotlin.InterfaceC07480oe
                public final void A5u(long j) {
                    FbnsServiceDelegate.A05(this.A00, "unreg_sent_success", str2, str3, null, mapA0l);
                }
            };
            try {
                try {
                } catch (UnsupportedEncodingException unused) {
                    throw AnonymousClass001.A01("UTF-8 not supported");
                }
            } catch (C07380oU unused2) {
            }
            if (this.mFbnsConnectionManager.A05(interfaceC07480oe, EnumC07250oC.ACKNOWLEDGED_DELIVERY, "/fbns_unreg_req", string.getBytes("UTF-8")) == -1) {
                A05(this, "unreg_fail", str2, str3, "mqtt not connected", mapA0l);
            }
        } catch (JSONException e) {
            C0Qr.A0I(TAG, "service/unregister/serialization_exception", e);
            A05(this, "reg_fail", str2, str3, "serialization exception: unknown client", mapA0l);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0110  */
    @com.facebook.rti.common.guavalite.annotations.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A0A(final java.lang.String r24, final java.lang.String r25, java.lang.String r26) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 381
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.rti.push.service.FbnsServiceDelegate.A0A(java.lang.String, java.lang.String, java.lang.String):void");
    }

    @Override // kotlin.C0jx
    public final void A0I(Intent intent) {
        A08("rebind", intent.getAction(), intent.getStringExtra(PartyEventFields.CALLER));
        super.A0I(intent);
    }

    @Override // kotlin.C0jx
    public final boolean A0K(Intent intent) {
        A08("unbind", intent.getAction(), intent.getStringExtra(PartyEventFields.CALLER));
        return this.mParent.A07(intent);
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate, com.facebook.rti.mqtt.manager.MqttBackgroundServiceDelegate
    public final void A0N() {
        super.A0N();
        if (sLastService == this) {
            sLastService = null;
        }
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    @Nullable
    public C07840pL A0Q(Intent intent, int i, int i2) {
        return super.A0Q(intent, i, i2);
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public Future<?> A0T(EnumC07420oY enumC07420oY) {
        A08("stop", enumC07420oY.toString(), null);
        return super.A0T(enumC07420oY);
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final void A0V() {
        super.A0V();
        C05550iu c05550iu = this.mMqttHealthStatsHelper;
        this.mFbnsLiteNotificationDeliveryHelper.A01();
        c05550iu.A0G = "S";
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public void A0W() {
        super.A0W();
        C02600Rk c02600Rk = (C02600Rk) this.mMqttBootstrapper;
        C06830mt c06830mt = c02600Rk.A03;
        C06940nB c06940nB = c02600Rk.A01;
        C06890n5 c06890n5 = c02600Rk.A02;
        C0a1 c0a1 = c02600Rk.A00;
        C0Rb c0Rb = new C0Rb(c0a1, c02600Rk.A05, this);
        FbnsAIDLService fbnsAIDLService = new FbnsAIDLService(this.mParent.getApplicationContext(), new InterfaceC06930nA(this) { // from class: X.0Rq
            public final FbnsServiceDelegate A00;

            @Override // kotlin.InterfaceC06930nA
            public final void A23(Context context, Bundle bundle) {
                C0Qr.A0D("AppsStatisticsFetcher", "not implemented for AppsStatisticsFetcher");
                throw AnonymousClass000.A0H("not implemented for AppsStatisticsFetcher");
            }

            {
                this.A00 = this;
            }

            @Override // kotlin.InterfaceC06930nA
            public final Bundle A22(Context context, Bundle bundle) {
                Bundle bundleA06 = AnonymousClass000.A06();
                ArrayList<String> arrayListA0j = AnonymousClass000.A0j();
                ArrayList<String> arrayListA0j2 = AnonymousClass000.A0j();
                C08320qF.A00(context, arrayListA0j, arrayListA0j2);
                bundleA06.putStringArrayList("valid_compatible_apps", arrayListA0j);
                bundleA06.putStringArrayList("enabled_compatible_apps", arrayListA0j2);
                ArrayList<String> arrayListA0j3 = AnonymousClass000.A0j();
                this.A00.A0m(arrayListA0j3);
                bundleA06.putStringArrayList("registered_apps", arrayListA0j3);
                return bundleA06;
            }
        }, this.mFbnsLiteFlytrapLogger);
        this.mRegistrationState = c06830mt;
        this.mFbnsAnalyticsLogger = c06940nB;
        this.mFbnsRegistrarRetry = c06890n5;
        this.mPushHistoryHelper = new C06860my();
        this.mFbnsSecurityContextHelper = c0a1;
        this.mFbnsLiteNotificationDeliveryHelper = c0Rb;
        this.mFbnsAIDLBinder = fbnsAIDLService;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;LX/0Oy<Ljava/lang/Boolean;>;Ljava/lang/String;)V */
    public final void A0k(AbstractC02310Oy abstractC02310Oy, String str, @Nullable String str2, @Nullable String str3, String str4, String str5) {
        if (!TextUtils.isEmpty(str4)) {
            this.mFbnsLiteFlytrapLogger.log(str4);
        }
        HashMap mapA02 = AbstractC02310Oy.A02(abstractC02310Oy);
        mapA02.put("src", str5);
        A06(this, "fail", str3, str, str2, mapA02, 0L);
    }

    @Override // com.facebook.rti.mqtt.manager.MqttBackgroundServiceDelegate, kotlin.C0jx
    public final void A0F() {
        super.A0F();
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public Integer A0R() {
        return AnonymousClass004.A01;
    }

    public FbnsServiceDelegate(C0jy c0jy) {
        super(c0jy);
    }

    public static void A04(C0Nb c0Nb, @Nullable AbstractC02310Oy abstractC02310Oy, AbstractC02310Oy abstractC02310Oy2, @Nullable AbstractC02310Oy abstractC02310Oy3, FbnsServiceDelegate fbnsServiceDelegate, String str, String str2, String str3, String str4) throws JSONException {
        if (fbnsServiceDelegate.mFbnsConnectionManager.A0q) {
            if (str4 == null && str2 != null) {
                C0mu c0muA00 = C06830mt.A00(fbnsServiceDelegate.mRegistrationState.A00.A2V(EnumC02530Qo.REGISTRATIONS), str2);
                str4 = c0muA00 != null ? c0muA00.A03 : null;
            }
            try {
                JSONObject jSONObjectA05 = AnonymousClass001.A05();
                jSONObjectA05.putOpt("nid", str);
                jSONObjectA05.putOpt("t", str4);
                jSONObjectA05.putOpt("pn", str2);
                jSONObjectA05.putOpt("j", str3);
                jSONObjectA05.putOpt("r", c0Nb.A00.name());
                if (abstractC02310Oy.A04() && AnonymousClass000.A1X(abstractC02310Oy.A03())) {
                    jSONObjectA05.putOpt("l", abstractC02310Oy.A03());
                }
                if (abstractC02310Oy2.A04()) {
                    jSONObjectA05.putOpt("qt", abstractC02310Oy2.A03());
                }
                if (abstractC02310Oy3.A04()) {
                    jSONObjectA05.putOpt("mt", abstractC02310Oy3.A03());
                }
                try {
                    fbnsServiceDelegate.mFbnsConnectionManager.A05(null, EnumC07250oC.FIRE_AND_FORGET, "/fbns_msg_ack", jSONObjectA05.toString().getBytes("UTF-8"));
                } catch (UnsupportedEncodingException unused) {
                    throw AnonymousClass001.A01("UTF-8 not supported");
                }
            } catch (C07380oU | JSONException unused2) {
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:112:0x03f1 A[Catch: JSONException -> 0x05c5, TryCatch #4 {JSONException -> 0x05c5, blocks: (B:7:0x0016, B:8:0x0021, B:10:0x0029, B:12:0x0031, B:14:0x0039, B:16:0x005a, B:18:0x0062, B:19:0x007c, B:20:0x0081, B:22:0x0087, B:23:0x00a2, B:25:0x00d6, B:26:0x00db, B:27:0x00e9, B:29:0x00fb, B:31:0x010c, B:33:0x0112, B:34:0x0119, B:35:0x0127, B:37:0x0135, B:38:0x013b, B:39:0x014b, B:41:0x0153, B:43:0x017a, B:44:0x017f, B:47:0x0187, B:49:0x01c4, B:51:0x01ca, B:52:0x01d6, B:54:0x01fc, B:55:0x0204, B:57:0x020c, B:63:0x0220, B:65:0x022d, B:66:0x0231, B:68:0x0244, B:72:0x0253, B:75:0x0261, B:79:0x0270, B:80:0x028b, B:82:0x02a2, B:83:0x02ad, B:85:0x02de, B:87:0x02eb, B:89:0x0320, B:90:0x032b, B:92:0x0340, B:94:0x0348, B:152:0x04ec, B:95:0x034b, B:97:0x0357, B:99:0x036b, B:100:0x03a0, B:102:0x03ae, B:103:0x03b5, B:105:0x03bb, B:106:0x03c2, B:108:0x03ca, B:109:0x03e4, B:110:0x03e9, B:112:0x03f1, B:114:0x03f5, B:116:0x0405, B:169:0x053c, B:171:0x054d, B:172:0x054f, B:175:0x05a0, B:176:0x05a4, B:177:0x05a7, B:179:0x05ab, B:181:0x05b3, B:184:0x05ba, B:183:0x05b5, B:155:0x04f8, B:156:0x0509, B:158:0x050f, B:160:0x0520, B:161:0x0524, B:163:0x0529, B:187:0x05c4, B:167:0x0533, B:168:0x0539, B:173:0x0556, B:174:0x0573, B:117:0x040c, B:119:0x0412, B:121:0x0418, B:122:0x0422, B:123:0x0425, B:124:0x0435, B:128:0x0444, B:134:0x0475, B:135:0x0476, B:137:0x0486, B:138:0x048b, B:140:0x0491, B:142:0x04ad, B:143:0x04ae, B:127:0x0440, B:145:0x04b0, B:150:0x04c4, B:147:0x04b8, B:151:0x04cb, B:186:0x05be), top: B:195:0x0016, inners: #0, #5, #8, #9, #8 }] */
    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0d(kotlin.C04060dm r46, java.lang.Long r47, java.lang.String r48, byte[] r49, int r50, @javax.annotation.Nullable long r51) throws java.io.UnsupportedEncodingException {
        /*
            Method dump skipped, instructions count: 1545
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.rti.push.service.FbnsServiceDelegate.A0d(X.0dm, java.lang.Long, java.lang.String, byte[], int, long):void");
    }
}
