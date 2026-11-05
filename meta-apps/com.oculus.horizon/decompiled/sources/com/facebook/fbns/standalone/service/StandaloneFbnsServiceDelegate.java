package com.facebook.fbns.standalone.service;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Build;
import android.os.IBinder;
import android.os.IDeviceIdleController;
import android.os.PowerExemptionManager;
import android.os.PowerManager;
import android.os.PowerWhitelistManager;
import android.text.TextUtils;
import com.facebook.rti.mqtt.protocol.messages.SubscribeTopic;
import com.facebook.rti.push.service.FbnsServiceDelegate;
import com.oculus.horizon.push.HorizonFbnsServiceDelegate;
import com.oculus.horizon.push.dumper.FbnsPushDumperPlugin;
import java.io.UnsupportedEncodingException;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Future;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass004;
import kotlin.C02680Sj;
import kotlin.C03000aR;
import kotlin.C04050dl;
import kotlin.C06940nB;
import kotlin.C07840pL;
import kotlin.C07850pM;
import kotlin.C07940pW;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0GM;
import kotlin.C0MV;
import kotlin.C0PI;
import kotlin.C0Qr;
import kotlin.C0a1;
import kotlin.C0ig;
import kotlin.C0jy;
import kotlin.EnumC07420oY;
import kotlin.HandlerC07930pV;
import org.json.JSONException;

/* loaded from: classes2.dex */
public class StandaloneFbnsServiceDelegate extends FbnsServiceDelegate {
    public static final String DEVICE_IDLE_SERVICE_NAME = "deviceidle";
    public static final String SERVICE_MANAGER_NAME = "android.os.ServiceManager";
    public static final String TAG = "StandaloneFbnsService";
    public static final long TEMP_WHITELIST_DURATION_MS = 10000;
    public static final long UNREGISTER_DELAYED_CHECK_MS = 10000;

    @Nullable
    public volatile IDeviceIdleController mDeviceIdleController;

    @Nullable
    public volatile BroadcastReceiver mDozeBroadcastReceiver;

    @Nullable
    public volatile PowerExemptionManager mPowerExemptionManager;
    public PowerManager mPowerManager;

    @Nullable
    public volatile PowerWhitelistManager mPowerWhitelistManager;
    public volatile C04050dl mRtiGracefulSystemMethodHelper;

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final boolean A0h() {
        return true;
    }

    @SuppressLint({"CatchGeneralException"})
    @TargetApi(31)
    private void A00(String str) {
        if (this.mPowerWhitelistManager == null) {
            try {
                this.mPowerWhitelistManager = (PowerWhitelistManager) this.mParent.getApplicationContext().getSystemService(PowerWhitelistManager.class);
            } catch (Throwable th) {
                C0Qr.A0K(TAG, "service/get/failed; cmp=PowerWhitelistManager", th);
            }
        }
        if (this.mPowerWhitelistManager != null) {
            try {
                this.mPowerWhitelistManager.whitelistAppTemporarily(str, 10000L);
            } catch (Throwable th2) {
                C0Qr.A0O(TAG, "service/whitelist_app_temporarily; package=%s", th2, AnonymousClass000.A1a(str));
            }
        }
    }

    @SuppressLint({"CatchGeneralException"})
    @TargetApi(33)
    private void A02(String str) {
        if (this.mPowerExemptionManager == null) {
            try {
                this.mPowerExemptionManager = (PowerExemptionManager) this.mParent.getApplicationContext().getSystemService(PowerExemptionManager.class);
            } catch (Throwable th) {
                C0Qr.A0K(TAG, "service/get/failed; cmp=PowerExemptionManager", th);
            }
        }
        if (this.mPowerExemptionManager != null) {
            try {
                this.mPowerExemptionManager.addToTemporaryAllowList(str, 0, str, 10000L);
            } catch (Throwable th2) {
                C0Qr.A0O(TAG, "service/allowList_app_temporarily; package=%s", th2, AnonymousClass000.A1a(str));
            }
        }
    }

    @Override // com.facebook.rti.push.service.FbnsServiceDelegate, com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final Future<?> A0T(EnumC07420oY enumC07420oY) {
        C0Qr.A0E(TAG, "service/FBNS_STOPPED");
        new C03000aR(C08530qc.A07("com.facebook.rti.intent.ACTION_FBNS_STOPPED"), this.mFbnsSecurityContextHelper).A01(null);
        return super.A0T(enumC07420oY);
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final void A0Y() {
        this.mParent.getApplicationContext().getPackageManager().setComponentEnabledSetting(new ComponentName(this.mParent.getApplicationContext(), (Class<?>) RegisteredMqttSystemBroadcastReceiver.class), 2, 1);
        this.mParent.A04();
    }

    @Override // com.facebook.rti.push.service.FbnsServiceDelegate, com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final void A0e(C07840pL c07840pL, Integer num) {
        boolean z = this.mServiceStarted.get();
        super.A0e(c07840pL, num);
        if (z) {
            return;
        }
        C0Qr.A0E(TAG, "service/FBNS_STARTED");
        new C03000aR(C08530qc.A07("com.facebook.rti.intent.ACTION_FBNS_STARTED"), this.mFbnsSecurityContextHelper).A01(null);
    }

    @Override // com.facebook.rti.push.service.FbnsServiceDelegate, com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final boolean A0j(Intent intent) {
        if (intent == null) {
            return true;
        }
        if (C0a1.A00(intent) != null) {
            if (((C0GM) C0MV.A00).A01(intent, this.mFbnsSecurityContextHelper, null).A4W()) {
                return true;
            }
            C06940nB c06940nB = this.mFbnsAnalyticsLogger;
            String string = intent.toString();
            String[] strArrA1b = C08540qd.A1b();
            strArrA1b[0] = "event_type";
            strArrA1b[1] = "verify_sender_failed";
            Map<String, String> mapA01 = C07850pM.A01(strArrA1b);
            if (!TextUtils.isEmpty(string)) {
                mapA01.put("event_extra_info", string);
            }
            C06940nB.A00(c06940nB, "fbns_auth_intent_event", mapA01);
        }
        return false;
    }

    @Override // com.facebook.rti.push.service.FbnsServiceDelegate
    public final void A0l(String str) {
        if (this instanceof HorizonFbnsServiceDelegate) {
            return;
        }
        int i = Build.VERSION.SDK_INT;
        if (i >= 33) {
            A02(str);
            return;
        }
        if (i >= 31) {
            A00(str);
            return;
        }
        if (this.mDeviceIdleController == null) {
            try {
                this.mDeviceIdleController = IDeviceIdleController.Stub.asInterface((IBinder) Class.forName(SERVICE_MANAGER_NAME).getMethod("getService", String.class).invoke(null, DEVICE_IDLE_SERVICE_NAME));
            } catch (Throwable th) {
                C0Qr.A0K(TAG, "service/inject/failed; cmp=IDeviceIdleController", th);
            }
        }
        if (this.mDeviceIdleController != null) {
            int iIntValue = 0;
            try {
                try {
                    Object objInvoke = Class.forName("android.os.UserHandle").getMethod("myUserId", new Class[0]).invoke(null, new Object[0]);
                    if (objInvoke != null) {
                        iIntValue = ((Integer) objInvoke).intValue();
                    }
                } catch (Throwable th2) {
                    C0Qr.A0J(TAG, "service/try_get_current_android_user_id failed", th2);
                }
                this.mDeviceIdleController.addPowerSaveTempWhitelistApp(str, 10000L, iIntValue, FbnsPushDumperPlugin.NAME);
            } catch (Throwable th3) {
                C0Qr.A0O(TAG, "service/failed_to_add_to_whitelist; package=%s", th3, str);
            }
        }
    }

    public final void A0n() {
        boolean zIsDeviceIdleMode = this.mPowerManager.isDeviceIdleMode();
        C0ig c0ig = this.mMqttAnalyticsLogger;
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "idle";
        strArrA1b[1] = zIsDeviceIdleMode ? "true" : "false";
        Map<String, String> mapA01 = C07850pM.A01(strArrA1b);
        C0ig.A01(c0ig, "mqtt_device_idle_state", mapA01);
        C0PI c0pi = c0ig.A01;
        if (c0pi != null) {
            c0pi.A4f("mqtt_device_idle_state", mapA01);
        }
        C07940pW c07940pW = this.mFbnsConnectionManager;
        List<SubscribeTopic> list = FbnsServiceDelegate.FBNS_NOTIFICATION_TOPICS;
        if (zIsDeviceIdleMode) {
            c07940pW.A0C(null, list);
        } else {
            c07940pW.A0C(list, null);
        }
    }

    public StandaloneFbnsServiceDelegate(C0jy c0jy) {
        super(c0jy);
        FbnsServiceDelegate.FBNS_TOPICS.add(new SubscribeTopic("/fbns_msg_hp", 1));
    }

    @Override // com.facebook.rti.mqtt.manager.MqttPushServiceDelegate, com.facebook.rti.mqtt.manager.MqttBackgroundServiceDelegate
    public final void A0M() {
        super.A0M();
        Object systemService = this.mParent.getApplicationContext().getSystemService("power");
        C02680Sj.A00(systemService);
        this.mPowerManager = (PowerManager) systemService;
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x00cc, code lost:
    
        if ("com.facebook.rti.fbns.intent.REGISTER_RETRY".equals(r1) == false) goto L34;
     */
    @Override // com.facebook.rti.push.service.FbnsServiceDelegate, com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C07840pL A0Q(android.content.Intent r13, int r14, int r15) {
        /*
            r12 = this;
            java.util.HashMap r6 = kotlin.AnonymousClass000.A0l()
            java.lang.Object r0 = kotlin.C0MV.A00
            X.0GM r0 = (kotlin.C0GM) r0
            com.oculus.horizon.push.HorizonFbnsStaticConfigManager r0 = (com.oculus.horizon.push.HorizonFbnsStaticConfigManager) r0
            java.util.Set<java.lang.String> r0 = r0.mPackageAllowList
            java.util.ArrayList r0 = kotlin.C08540qd.A0p(r0)
            java.util.Iterator r3 = r0.iterator()
        L14:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L2e
            java.lang.String r2 = kotlin.AnonymousClass000.A0Z(r3)
            X.0jy r0 = r12.mParent
            android.content.Context r1 = r0.getApplicationContext()
            r0 = 64
            X.0bY r0 = kotlin.C03600cT.A00(r1, r2, r0)
            r6.put(r2, r0)
            goto L14
        L2e:
            java.lang.String r2 = "StandaloneFbnsService"
            X.0mt r0 = r12.mRegistrationState
            java.util.List r0 = r0.A03()
            java.util.Iterator r11 = r0.iterator()
            r10 = 0
            r9 = 0
        L3c:
            boolean r0 = r11.hasNext()
            if (r0 == 0) goto Lb0
            java.lang.Object r7 = r11.next()
            X.0mu r7 = (kotlin.C0mu) r7
            java.lang.String r0 = r7.A02
            boolean r0 = r6.containsKey(r0)
            r8 = 1
            if (r0 == 0) goto L94
            java.lang.String r0 = r7.A02
            java.lang.Object r1 = r6.get(r0)
            X.0bY r1 = (kotlin.C03260bY) r1
            java.lang.Integer r0 = r1.A02
            int r0 = r0.intValue()
            switch(r0) {
                case 0: goto L3c;
                case 1: goto L9d;
                case 2: goto L9d;
                case 3: goto L9d;
                case 4: goto L62;
                case 5: goto L8b;
                case 6: goto L6e;
                default: goto L62;
            }
        L62:
            java.lang.Object[] r1 = new java.lang.Object[r8]
            java.lang.String r0 = r7.A02
            r1[r10] = r0
            java.lang.String r0 = "service/onStart/wrong package info %s"
            kotlin.C0Qr.A0R(r2, r0, r1)
            goto L3c
        L6e:
            android.content.pm.PackageInfo r0 = r1.A01
            if (r0 == 0) goto L82
            java.lang.Long r0 = r7.A00
            long r4 = r0.longValue()
            android.content.pm.PackageInfo r0 = r1.A01
            long r0 = r0.firstInstallTime
            int r3 = (r4 > r0 ? 1 : (r4 == r0 ? 0 : -1))
            if (r3 < 0) goto L82
            r9 = 1
            goto L3c
        L82:
            java.lang.Object[] r1 = new java.lang.Object[r8]
            java.lang.String r0 = r7.A02
            r1[r10] = r0
            java.lang.String r0 = "service/onStart/remove_registration_invalid_token %s"
            goto La5
        L8b:
            java.lang.Object[] r1 = new java.lang.Object[r8]
            java.lang.String r0 = r7.A02
            r1[r10] = r0
            java.lang.String r0 = "service/onStart/remove_registration_untrusted_app %s"
            goto La5
        L94:
            java.lang.Object[] r1 = new java.lang.Object[r8]
            java.lang.String r0 = r7.A02
            r1[r10] = r0
            java.lang.String r0 = "service/onStart/remove_registration_incompatible_app %s"
            goto La5
        L9d:
            java.lang.Object[] r1 = new java.lang.Object[r8]
            java.lang.String r0 = r7.A02
            r1[r10] = r0
            java.lang.String r0 = "service/onStart/remove_registration_uninstalled_disabled_app %s"
        La5:
            kotlin.C0Qr.A0R(r2, r0, r1)
            X.0mt r1 = r12.mRegistrationState
            java.lang.String r0 = r7.A02
            r1.A05(r0)
            goto L3c
        Lb0:
            if (r9 != 0) goto Lce
            if (r13 == 0) goto Ld3
            java.lang.String r0 = r13.getAction()
            if (r0 == 0) goto Ld3
            java.lang.String r1 = r13.getAction()
            java.lang.String r0 = "com.facebook.rti.fbns.intent.REGISTER"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto Lce
            java.lang.String r0 = "com.facebook.rti.fbns.intent.REGISTER_RETRY"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto Ld3
        Lce:
            X.0pL r0 = super.A0Q(r13, r14, r15)
            return r0
        Ld3:
            java.lang.String r0 = "service/onStart/start_with_no_registered_app"
            kotlin.C0Qr.A0F(r2, r0)
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.fbns.standalone.service.StandaloneFbnsServiceDelegate.A0Q(android.content.Intent, int, int):X.0pL");
    }

    @Override // com.facebook.rti.push.service.FbnsServiceDelegate, com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final Integer A0R() {
        return AnonymousClass004.A07;
    }

    @Override // com.facebook.rti.push.service.FbnsServiceDelegate, com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final void A0W() {
        super.A0W();
        this.mRtiGracefulSystemMethodHelper = C04050dl.A00;
    }

    @Override // com.facebook.rti.push.service.FbnsServiceDelegate, com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final void A0X() {
        super.A0X();
        if (this.mDozeBroadcastReceiver == null) {
            this.mDozeBroadcastReceiver = new BroadcastReceiver() { // from class: X.1IR
                @Override // android.content.BroadcastReceiver
                public final void onReceive(Context context, Intent intent) {
                    if (intent == null || !"android.os.action.DEVICE_IDLE_MODE_CHANGED".equals(intent.getAction())) {
                        return;
                    }
                    this.A00.A0n();
                }
            };
            this.mParent.registerReceiver(this.mDozeBroadcastReceiver, new IntentFilter("android.os.action.DEVICE_IDLE_MODE_CHANGED"));
            A0n();
        }
    }

    @Override // com.facebook.rti.push.service.FbnsServiceDelegate, com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final void A0Z() {
        super.A0Z();
        if (this.mDozeBroadcastReceiver != null) {
            try {
                this.mParent.unregisterReceiver(this.mDozeBroadcastReceiver);
            } catch (IllegalArgumentException e) {
                C0Qr.A0K(TAG, "Failed to unregister broadcast receiver", e);
            }
            this.mDozeBroadcastReceiver = null;
        }
    }

    @Override // com.facebook.rti.push.service.FbnsServiceDelegate, com.facebook.rti.mqtt.manager.MqttPushServiceDelegate
    public final void A0c(Intent intent, C07840pL c07840pL) throws JSONException, UnsupportedEncodingException {
        super.A0c(intent, c07840pL);
        String action = intent.getAction();
        if (!"com.facebook.rti.fbns.intent.UNREGISTER".equals(action)) {
            if ("com.facebook.rti.fbns.intent.REGISTER".equals(action)) {
                this.mParent.getApplicationContext().getPackageManager().setComponentEnabledSetting(new ComponentName(this.mParent.getApplicationContext(), (Class<?>) RegisteredMqttSystemBroadcastReceiver.class), 1, 1);
                return;
            }
            return;
        }
        C0a1 c0a1 = this.mFbnsSecurityContextHelper;
        Intent intentA07 = C08530qc.A07("Orca.START");
        c0a1.A01(intentA07);
        HandlerC07930pV handlerC07930pV = this.mBackgroundServiceHandler;
        boolean zSendMessageDelayed = handlerC07930pV.sendMessageDelayed(handlerC07930pV.obtainMessage(2, 0, 0, intentA07), 10000L);
        Object[] objArr = new Object[2];
        C08530qc.A1P(objArr, 0, zSendMessageDelayed);
        AnonymousClass000.A1H(objArr, 1, 10000L);
        C0Qr.A0R(TAG, "sendOnStartDelayed returned %b with delay %d ms", objArr);
    }
}
