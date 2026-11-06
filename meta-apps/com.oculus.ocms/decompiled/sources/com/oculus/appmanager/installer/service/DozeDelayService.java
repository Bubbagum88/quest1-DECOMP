package com.oculus.appmanager.installer.service;

import android.app.AlarmManager;
import android.app.IntentService;
import android.content.Intent;
import android.os.PowerManager;
import android.text.TextUtils;
import com.google.common.base.Platform;
import com.oculus.appmanager.installer.service.MC;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class DozeDelayService extends IntentService {
    public static final String ACTION_DELAY_DOZE = "delay_doze";
    public static final String ACTION_DELAY_DOZE_EXTEND = "delay_doze_extend";
    public static final String DOZE_DELAY_SERVICE_CLASS = "com.oculus.appmanager.installer.service.DozeDelayService";
    public static final String EVENT_DOZE_DELAY_SERVICE = "oculus_mobile_doze_delay_service";
    public static final String EXTRA_DOZE_DELAY_REQUEST_TYPE = "doze_delay_request_type";
    public static final String TAG = "DozeDelayService";
    public static PowerManager.WakeLock mWakeLock;
    public C0NL _UL_mInjectionContext;
    public AlarmManager mAlarmManager;
    public int mDozeDelayInitialPeriod;
    public int mDozeDelayRetriggerPeriod;

    @Nullable
    public InterfaceC02590Uh<IErrorReporter> mErrorReporter;

    @Nullable
    public InterfaceC02590Uh<EventManager> mEventManager;
    public final InterfaceC02590Uh<C0F1> mMobileConfig;

    public DozeDelayService() {
        super("OculusDozeDelayService");
        this.mMobileConfig = C04780kz.A0J(C0xV.A1W);
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0056, code lost:
    
        if (r1 != null) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x00d6, code lost:
    
        kotlin.C0LP.A0K(com.oculus.appmanager.installer.service.DozeDelayService.TAG, "No work remaining, not re-scheduling an alarm");
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x00e3, code lost:
    
        if (com.oculus.appmanager.installer.service.DozeDelayService.mWakeLock.isHeld() == false) goto L32;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x00e5, code lost:
    
        com.oculus.appmanager.installer.service.DozeDelayService.mWakeLock.release();
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x00ea, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:?, code lost:
    
        return;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A00(boolean r9) {
        /*
            r8 = this;
            android.os.PowerManager$WakeLock r0 = com.oculus.appmanager.installer.service.DozeDelayService.mWakeLock
            if (r0 == 0) goto L1f
            java.lang.String r2 = com.oculus.appmanager.installer.service.DozeDelayService.TAG     // Catch: java.lang.Exception -> L27
            java.lang.String r1 = "Calling delayDoze with period %d"
            int r0 = r8.mDozeDelayInitialPeriod     // Catch: java.lang.Exception -> L27
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)     // Catch: java.lang.Exception -> L27
            kotlin.C0LP.A0E(r0, r2, r1)     // Catch: java.lang.Exception -> L27
            android.os.PowerManager$WakeLock r0 = com.oculus.appmanager.installer.service.DozeDelayService.mWakeLock     // Catch: java.lang.Exception -> L27
            boolean r0 = r0.isHeld()     // Catch: java.lang.Exception -> L27
            if (r0 != 0) goto L2f
            android.os.PowerManager$WakeLock r0 = com.oculus.appmanager.installer.service.DozeDelayService.mWakeLock     // Catch: java.lang.Exception -> L27
            r0.acquire()     // Catch: java.lang.Exception -> L27
            goto L2f
        L1f:
            java.lang.String r1 = com.oculus.appmanager.installer.service.DozeDelayService.TAG
            java.lang.String r0 = "Not Calling WakeLock since it is null"
            kotlin.C0LP.A0K(r1, r0)
            goto L2f
        L27:
            r2 = move-exception
            java.lang.String r1 = com.oculus.appmanager.installer.service.DozeDelayService.TAG
            java.lang.String r0 = "Couldn't delay doze"
            kotlin.C0LP.A0M(r1, r0, r2)
        L2f:
            if (r9 != 0) goto L58
            int r0 = kotlin.C0xV.A2e
            java.lang.Object r0 = kotlin.C04780kz.A0k(r8, r0)
            com.oculus.appmanager.info.InfoUtils r0 = (com.oculus.appmanager.info.InfoUtils) r0
            com.oculus.appmanager.installer.service.DozeDelayService$1 r3 = new com.oculus.appmanager.installer.service.DozeDelayService$1
            r3.<init>()
            com.google.common.collect.ImmutableList r0 = kotlin.C04800l1.A00(r0)
            X.0in r2 = r0.iterator()
        L46:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto Ld6
            com.oculus.appmanager.info.ApkUpdateInfo r1 = kotlin.C04780kz.A0T(r2)
            boolean r0 = r3.apply(r1)
            if (r0 == 0) goto L46
            if (r1 == 0) goto Ld6
        L58:
            java.lang.String r4 = com.oculus.appmanager.installer.service.DozeDelayService.TAG
            java.lang.String r0 = "Scheduling an alarm to check back in the future"
            kotlin.C0LP.A0I(r4, r0)
            java.lang.String r0 = "delay_doze_extend"
            android.content.Intent r7 = new android.content.Intent
            r7.<init>(r0)
            java.lang.String r1 = "com.oculus.ocms"
            java.lang.String r0 = "com.oculus.appmanager.installer.service.DozeDelayService"
            kotlin.C04790l0.A15(r7, r1, r0)
            X.0VJ r3 = new X.0VJ
            r3.<init>()
            android.content.Context r0 = r8.getApplicationContext()
            java.lang.ClassLoader r0 = r0.getClassLoader()
            r3.A03(r7, r0)
            android.content.Context r2 = r8.getApplicationContext()
            r5 = 0
            r0 = 536870912(0x20000000, float:1.0842022E-19)
            android.content.Intent r1 = kotlin.C0VJ.A01(r2, r3)
            int r0 = kotlin.C0VJ.A00(r3, r0)
            android.app.PendingIntent r6 = android.app.PendingIntent.getService(r2, r5, r1, r0)
            if (r6 == 0) goto Lb0
            java.lang.String r0 = "Cancelling old alarm"
            kotlin.C0LP.A0I(r4, r0)
            android.app.AlarmManager r0 = r8.mAlarmManager
            r0.cancel(r6)
        L9c:
            java.lang.String r0 = "Scheduling new alarm"
            kotlin.C0LP.A0I(r4, r0)
            android.app.AlarmManager r5 = r8.mAlarmManager
            r4 = 2
            long r2 = android.os.SystemClock.elapsedRealtime()
            int r0 = r8.mDozeDelayRetriggerPeriod
            long r0 = (long) r0
            long r2 = r2 + r0
            r5.set(r4, r2, r6)
        Laf:
            return
        Lb0:
            java.lang.String r0 = "Creating pending intent for DozeDelayService"
            kotlin.C0LP.A0I(r4, r0)
            X.0VJ r3 = new X.0VJ
            r3.<init>()
            android.content.Context r0 = r8.getApplicationContext()
            java.lang.ClassLoader r0 = r0.getClassLoader()
            r3.A03(r7, r0)
            android.content.Context r2 = r8.getApplicationContext()
            android.content.Intent r1 = kotlin.C0VJ.A01(r2, r3)
            int r0 = kotlin.C0VJ.A00(r3, r5)
            android.app.PendingIntent r6 = android.app.PendingIntent.getService(r2, r5, r1, r0)
            goto L9c
        Ld6:
            java.lang.String r1 = com.oculus.appmanager.installer.service.DozeDelayService.TAG
            java.lang.String r0 = "No work remaining, not re-scheduling an alarm"
            kotlin.C0LP.A0K(r1, r0)
            android.os.PowerManager$WakeLock r0 = com.oculus.appmanager.installer.service.DozeDelayService.mWakeLock
            boolean r0 = r0.isHeld()
            if (r0 == 0) goto Laf
            android.os.PowerManager$WakeLock r0 = com.oculus.appmanager.installer.service.DozeDelayService.mWakeLock
            r0.release()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.installer.service.DozeDelayService.A00(boolean):void");
    }

    @Override // android.app.IntentService, android.app.Service
    public final void onDestroy() {
        if (mWakeLock.isHeld()) {
            mWakeLock.release();
        }
    }

    @Override // android.app.IntentService
    public final void onHandleIntent(Intent intent) {
        IErrorReporter iErrorReporterA0Y;
        String str;
        if (this.mAlarmManager == null || mWakeLock == null) {
            C0LP.A0H(TAG, "Service init failed: Unable to handle intent");
            return;
        }
        if (intent == null) {
            iErrorReporterA0Y = C04780kz.A0Y(this.mErrorReporter);
            str = "Null intent";
        } else {
            String action = intent.getAction();
            if (!Platform.stringIsNullOrEmpty(action)) {
                String str2 = TAG;
                C0LP.A0E(action, str2, "Received action: %s");
                Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(EVENT_DOZE_DELAY_SERVICE);
                eventA1r.A1A(EXTRA_DOZE_DELAY_REQUEST_TYPE, action);
                eventA1r.A4F();
                if (TextUtils.equals(action, "delay_doze")) {
                    A00(true);
                    return;
                } else if (TextUtils.equals(action, ACTION_DELAY_DOZE_EXTEND)) {
                    A00(false);
                    return;
                } else {
                    C0LP.A0T(str2, "Received unrecognized action: %s", action);
                    return;
                }
            }
            iErrorReporterA0Y = C04780kz.A0Y(this.mErrorReporter);
            str = "Null or empty action";
        }
        iErrorReporterA0Y.A6Q("service_missing_update_id", str);
    }

    @Override // android.app.IntentService, android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mErrorReporter = C04790l0.A0C(this, C0xV.A1e);
        this.mEventManager = C04790l0.A0C(this, C0xV.A2s);
        AlarmManager alarmManager = (AlarmManager) getSystemService("alarm");
        this.mAlarmManager = alarmManager;
        if (alarmManager == null) {
            C04780kz.A0Y(this.mErrorReporter).A6Q(TAG, "Failed to init AlarmManager; Installs will be subject to Doze");
        }
        TimeUnit timeUnit = TimeUnit.MINUTES;
        this.mDozeDelayInitialPeriod = (int) timeUnit.toMillis(C04780kz.A0N(this.mMobileConfig).A34(MC.android_vrosservices_delay_doze.doze_delay_initial_period_minutes));
        this.mDozeDelayRetriggerPeriod = (int) timeUnit.toMillis(C04780kz.A0N(this.mMobileConfig).A34(MC.android_vrosservices_delay_doze.doze_delay_retrigger_period_minutes));
        mWakeLock = ((PowerManager) getSystemService("power")).newWakeLock(1, "OCMS:DozeDelayService");
        if (this.mAlarmManager == null) {
            C04780kz.A0Y(this.mErrorReporter).A6Q(TAG, "Failed to init PowerManager Wakelock; Installs will be subject to Doze");
        }
    }
}
