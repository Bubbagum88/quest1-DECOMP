package com.oculus.statscollector;

import android.app.Service;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.hardware.health.V2_0.IHealth;
import android.os.Build;
import android.os.IBinder;
import android.os.PowerManager;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.NoSuchElementException;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class PowerStatsCollector extends Service {
    private static final String BAD_INACTIVE_DISCHARGE_HIGH_DRAIN_RATE = "high_drain_rate";
    private static final String BAD_INACTIVE_DISCHARGE_NOT_ENOUGH_SLEEP = "not_enough_sleep";
    private static final int BATTERY_LEVEL_CHARGED_THRESHOLD = 90;
    private static final String CHARGE_ENDED_REASON_DISCONNECTED = "disconnected";
    private static final String CHARGE_ENDED_REASON_SHUTDOWN = "shutdown";
    private static final String EVENT_NAME_ACTIVE_DISCHARGE = "oculus_mobile_power_active_discharge";
    private static final String EVENT_NAME_CHARGE = "oculus_mobile_power_charge";
    private static final String EVENT_NAME_CHARGE_PERIOD = "oculus_mobile_power_charge_period";
    private static final String EVENT_NAME_DISCHARGE_CRITICAL = "oculus_mobile_power_discharge_critical";
    private static final String EVENT_NAME_INACTIVE_DISCHARGE = "oculus_mobile_power_inactive_discharge";
    private static final int MAX_NBYTES_BATTERY_STATS = 512000;
    private static final String SESSION_NAME_CHARGING = "charging";
    private static final String SESSION_NAME_DISCHARGING = "discharging";
    private IBinder mBatteryStats;
    private Context mContext;
    private long mEnteredDozeTimestampMs;
    private IHealth mHealthService;
    private String mKernelWakeupSourcesBeforeSleep;
    private BatterySnapshot mLastPluggedSnapshot;
    private String mLastReceivedIntentAction;
    private BatterySnapshot mLastRelevantSnapshot;
    private UnifiedTelemetryLogger mLogger;
    private PowerManager mPowerManager;
    private long mVlowCountBeforeSleep;
    private long mVminCountBeforeSleep;
    private static final String TAG = "PowerStatsCollector";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private static final long NB_MSEC_CHECK_BAD_DISCHARGE_NOT_ENOUGH_SLEEP = TimeUnit.MINUTES.toMillis(10);
    private static final long NB_MSEC_CHECK_BAD_DISCHARGE_HIGH_DRAIN_RATE = TimeUnit.MINUTES.toMillis(30);
    private boolean mBatteryChargeThresholdReached = DEBUG;
    private long mTimeInDozeSinceInactiveMs = 0;
    private BroadcastReceiver mReceiver = new BroadcastReceiver() { // from class: com.oculus.statscollector.PowerStatsCollector.1
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            String action = intent.getAction();
            if (action == null) {
            }
            PowerStatsCollector.this.mLastReceivedIntentAction = action;
            switch (action) {
                case "android.intent.action.BATTERY_CHANGED":
                    PowerStatsCollector.this.onBatteryChanged();
                    break;
                case "android.intent.action.BATTERY_LOW":
                    PowerStatsCollector.this.onBatteryLow();
                    break;
                case "android.intent.action.ACTION_POWER_CONNECTED":
                    PowerStatsCollector.this.onPowerConnected();
                    break;
                case "android.intent.action.ACTION_POWER_DISCONNECTED":
                    PowerStatsCollector.this.onPowerDisconnected();
                    break;
                case "android.intent.action.SCREEN_OFF":
                    PowerStatsCollector.this.onScreenOff();
                    break;
                case "android.intent.action.SCREEN_ON":
                    PowerStatsCollector.this.onScreenOn();
                    break;
                case "android.intent.action.ACTION_SHUTDOWN":
                    PowerStatsCollector.this.onShutdown();
                    break;
                case "android.os.action.LIGHT_DEVICE_IDLE_MODE_CHANGED":
                    PowerStatsCollector.this.onDozeChanged();
                    break;
                case "android.os.action.DEVICE_IDLE_MODE_CHANGED":
                    PowerStatsCollector.this.onDozeChanged();
                    break;
            }
        }
    };

    private String getKernelWakeupSources() {
        return "unsupported";
    }

    private static native long getPowerStateTime(String str);

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return null;
    }

    static {
        System.loadLibrary("powerstatscollector");
    }

    @Override // android.app.Service
    public void onCreate() {
        this.mContext = this;
        this.mPowerManager = (PowerManager) this.mContext.getSystemService("power");
        this.mBatteryStats = ServiceManager.getService("batterystats");
        try {
            this.mHealthService = IHealth.getService(true);
        } catch (RemoteException | NoSuchElementException unused) {
            Log.e(TAG, "Failed to get IHealth service");
        }
        this.mLastRelevantSnapshot = new BatterySnapshot(this.mContext, this.mPowerManager, this.mHealthService);
        BatterySnapshot batterySnapshot = this.mLastRelevantSnapshot;
        if (batterySnapshot.isCharging) {
            this.mLastPluggedSnapshot = batterySnapshot;
            getTelemetryLogger().startSession(SESSION_NAME_CHARGING);
        } else {
            getTelemetryLogger().startSession(SESSION_NAME_DISCHARGING);
        }
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.BATTERY_CHANGED");
        intentFilter.addAction("android.intent.action.BATTERY_LOW");
        intentFilter.addAction("android.intent.action.ACTION_POWER_CONNECTED");
        intentFilter.addAction("android.intent.action.ACTION_POWER_DISCONNECTED");
        intentFilter.addAction("android.intent.action.SCREEN_OFF");
        intentFilter.addAction("android.intent.action.SCREEN_ON");
        intentFilter.addAction("android.intent.action.ACTION_SHUTDOWN");
        intentFilter.addAction("android.os.action.DEVICE_IDLE_MODE_CHANGED");
        intentFilter.addAction("android.os.action.LIGHT_DEVICE_IDLE_MODE_CHANGED");
        this.mContext.registerReceiver(this.mReceiver, intentFilter);
        return 1;
    }

    private UnifiedTelemetryLogger getTelemetryLogger() {
        if (this.mLogger == null) {
            this.mLogger = UnifiedTelemetryLogger.getInstance(this.mContext);
        }
        return this.mLogger;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onBatteryChanged() {
        BatterySnapshot batterySnapshot;
        Context context = this.mContext;
        PowerManager powerManager = this.mPowerManager;
        IHealth iHealth = this.mHealthService;
        BatterySnapshot batterySnapshot2 = this.mLastRelevantSnapshot;
        BatterySnapshot batterySnapshot3 = new BatterySnapshot(context, powerManager, iHealth, batterySnapshot2.isSleeping, batterySnapshot2.isCharging);
        if (batterySnapshot3.isCharging) {
            if (this.mBatteryChargeThresholdReached || batterySnapshot3.level <= BATTERY_LEVEL_CHARGED_THRESHOLD || (batterySnapshot = this.mLastPluggedSnapshot) == null || batterySnapshot.level >= BATTERY_LEVEL_CHARGED_THRESHOLD) {
                return;
            }
            reportPowerEvent(EVENT_NAME_CHARGE, batterySnapshot, batterySnapshot3, null);
            this.mBatteryChargeThresholdReached = true;
            this.mLastRelevantSnapshot = batterySnapshot3;
            return;
        }
        if (this.mBatteryChargeThresholdReached && batterySnapshot3.level < BATTERY_LEVEL_CHARGED_THRESHOLD) {
            this.mBatteryChargeThresholdReached = DEBUG;
        }
        if ((batterySnapshot3.level > 3 || this.mLastRelevantSnapshot.level <= 3) && ((batterySnapshot3.level > 2 || this.mLastRelevantSnapshot.level <= 2) && (batterySnapshot3.level > 1 || this.mLastRelevantSnapshot.level <= 1))) {
            return;
        }
        reportPowerEvent(EVENT_NAME_DISCHARGE_CRITICAL, this.mLastRelevantSnapshot, batterySnapshot3, null, true);
        this.mLastRelevantSnapshot = batterySnapshot3;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onBatteryLow() {
        Context context = this.mContext;
        PowerManager powerManager = this.mPowerManager;
        IHealth iHealth = this.mHealthService;
        BatterySnapshot batterySnapshot = this.mLastRelevantSnapshot;
        BatterySnapshot batterySnapshot2 = new BatterySnapshot(context, powerManager, iHealth, batterySnapshot.isSleeping, batterySnapshot.isCharging);
        reportPowerEvent(this.mLastRelevantSnapshot.isSleeping ? EVENT_NAME_INACTIVE_DISCHARGE : EVENT_NAME_ACTIVE_DISCHARGE, this.mLastRelevantSnapshot, batterySnapshot2, null);
        this.mLastRelevantSnapshot = batterySnapshot2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onPowerConnected() {
        BatterySnapshot batterySnapshot = new BatterySnapshot(this.mContext, this.mPowerManager, this.mHealthService, this.mLastRelevantSnapshot.isSleeping, true);
        reportPowerEvent(this.mLastRelevantSnapshot.isSleeping ? EVENT_NAME_INACTIVE_DISCHARGE : EVENT_NAME_ACTIVE_DISCHARGE, this.mLastRelevantSnapshot, batterySnapshot, null);
        if (batterySnapshot.isCharging) {
            getTelemetryLogger().stopSession(SESSION_NAME_DISCHARGING);
            getTelemetryLogger().startSession(SESSION_NAME_CHARGING);
            this.mLastPluggedSnapshot = batterySnapshot;
            this.mBatteryChargeThresholdReached = DEBUG;
        }
        this.mLastRelevantSnapshot = batterySnapshot;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onPowerDisconnected() {
        getTelemetryLogger().stopSession(SESSION_NAME_CHARGING);
        getTelemetryLogger().startSession(SESSION_NAME_DISCHARGING);
        BatterySnapshot batterySnapshot = new BatterySnapshot(this.mContext, this.mPowerManager, this.mHealthService, this.mLastRelevantSnapshot.isSleeping, DEBUG);
        BatterySnapshot batterySnapshot2 = this.mLastPluggedSnapshot;
        if (batterySnapshot2 != null) {
            reportPowerEvent(EVENT_NAME_CHARGE_PERIOD, batterySnapshot2, batterySnapshot, CHARGE_ENDED_REASON_DISCONNECTED);
        }
        this.mKernelWakeupSourcesBeforeSleep = getKernelWakeupSources();
        this.mVlowCountBeforeSleep = getVlow();
        this.mVminCountBeforeSleep = getVmin();
        this.mLastPluggedSnapshot = null;
        this.mBatteryChargeThresholdReached = DEBUG;
        this.mLastRelevantSnapshot = batterySnapshot;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onScreenOn() {
        BatterySnapshot batterySnapshot = new BatterySnapshot(this.mContext, this.mPowerManager, this.mHealthService, DEBUG, this.mLastRelevantSnapshot.isCharging);
        BatterySnapshot batterySnapshot2 = this.mLastRelevantSnapshot;
        if (!batterySnapshot2.isCharging) {
            reportPowerEvent(batterySnapshot2.isSleeping ? EVENT_NAME_INACTIVE_DISCHARGE : EVENT_NAME_ACTIVE_DISCHARGE, this.mLastRelevantSnapshot, batterySnapshot, null);
        }
        this.mLastRelevantSnapshot = batterySnapshot;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onScreenOff() {
        BatterySnapshot batterySnapshot = new BatterySnapshot(this.mContext, this.mPowerManager, this.mHealthService, true, this.mLastRelevantSnapshot.isCharging);
        BatterySnapshot batterySnapshot2 = this.mLastRelevantSnapshot;
        if (!batterySnapshot2.isCharging) {
            reportPowerEvent(batterySnapshot2.isSleeping ? EVENT_NAME_INACTIVE_DISCHARGE : EVENT_NAME_ACTIVE_DISCHARGE, this.mLastRelevantSnapshot, batterySnapshot, null);
        }
        this.mKernelWakeupSourcesBeforeSleep = getKernelWakeupSources();
        this.mVlowCountBeforeSleep = getVlow();
        this.mVminCountBeforeSleep = getVmin();
        this.mLastRelevantSnapshot = batterySnapshot;
    }

    private void addDeepDozeTime() {
        long currentTimeMillis = System.currentTimeMillis();
        long j = this.mEnteredDozeTimestampMs;
        if (j > 0) {
            this.mTimeInDozeSinceInactiveMs += currentTimeMillis - j;
        }
        if (this.mPowerManager.isDeviceIdleMode()) {
            this.mEnteredDozeTimestampMs = System.currentTimeMillis();
        } else {
            this.mEnteredDozeTimestampMs = 0L;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onDozeChanged() {
        if (this.mPowerManager.isDeviceIdleMode()) {
            this.mEnteredDozeTimestampMs = System.currentTimeMillis();
        } else {
            addDeepDozeTime();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onShutdown() {
        Context context = this.mContext;
        PowerManager powerManager = this.mPowerManager;
        IHealth iHealth = this.mHealthService;
        BatterySnapshot batterySnapshot = this.mLastRelevantSnapshot;
        BatterySnapshot batterySnapshot2 = new BatterySnapshot(context, powerManager, iHealth, batterySnapshot.isSleeping, batterySnapshot.isCharging);
        BatterySnapshot batterySnapshot3 = this.mLastRelevantSnapshot;
        if (!batterySnapshot3.isCharging) {
            reportPowerEvent(batterySnapshot3.isSleeping ? EVENT_NAME_INACTIVE_DISCHARGE : EVENT_NAME_ACTIVE_DISCHARGE, this.mLastRelevantSnapshot, batterySnapshot2, null, true);
        }
        BatterySnapshot batterySnapshot4 = this.mLastPluggedSnapshot;
        if (batterySnapshot4 != null) {
            reportPowerEvent(EVENT_NAME_CHARGE_PERIOD, batterySnapshot4, batterySnapshot2, CHARGE_ENDED_REASON_SHUTDOWN, true);
        }
        this.mLastRelevantSnapshot = batterySnapshot2;
    }

    private void reportPowerEvent(String str, BatterySnapshot batterySnapshot, BatterySnapshot batterySnapshot2, String str2) {
        reportPowerEvent(str, batterySnapshot, batterySnapshot2, str2, DEBUG);
    }

    private void reportPowerEvent(String str, BatterySnapshot batterySnapshot, BatterySnapshot batterySnapshot2, String str2, boolean z) {
        if (str.contentEquals(EVENT_NAME_INACTIVE_DISCHARGE)) {
            addDeepDozeTime();
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        analyticsEvent.setExtra("triggering_intent_action", this.mLastReceivedIntentAction).setExtra("last_battery_health", Integer.valueOf(batterySnapshot.health)).setExtra("last_battery_level", Integer.valueOf(batterySnapshot.level)).setExtra("last_battery_voltage", Integer.valueOf(batterySnapshot.voltage)).setExtra("last_battery_temperature", Integer.valueOf(batterySnapshot.temperature)).setExtra("last_battery_realtime_ms", Long.valueOf(batterySnapshot.realtimeMs)).setExtra("last_battery_uptime_ms", Long.valueOf(batterySnapshot.uptimeMs)).setExtra("last_battery_power_save", Boolean.valueOf(batterySnapshot.isPowerSave)).setExtra("last_battery_charge_counter", Integer.valueOf(batterySnapshot.chargeCounter)).setExtra("last_battery_charge_capacity", Integer.valueOf(batterySnapshot.chargeCapacity)).setExtra("battery_health", Integer.valueOf(batterySnapshot2.health)).setExtra("battery_level", Integer.valueOf(batterySnapshot2.level)).setExtra("battery_voltage", Integer.valueOf(batterySnapshot2.voltage)).setExtra("battery_temperature", Integer.valueOf(batterySnapshot2.temperature)).setExtra("battery_realtime_ms", Long.valueOf(batterySnapshot2.realtimeMs)).setExtra("battery_uptime_ms", Long.valueOf(batterySnapshot2.uptimeMs)).setExtra("battery_power_save", Boolean.valueOf(batterySnapshot2.isPowerSave)).setExtra("battery_charge_counter", Integer.valueOf(batterySnapshot2.chargeCounter)).setExtra("battery_charge_capacity", Integer.valueOf(batterySnapshot2.chargeCapacity));
        if (str.contentEquals(EVENT_NAME_INACTIVE_DISCHARGE)) {
            analyticsEvent.setExtra("doze_time_ms", Long.valueOf(this.mTimeInDozeSinceInactiveMs)).setExtra("last_kernel_wakeup_sources", this.mKernelWakeupSourcesBeforeSleep).setExtra("last_vlow_count", Long.valueOf(this.mVlowCountBeforeSleep)).setExtra("last_vmin_count", Long.valueOf(this.mVminCountBeforeSleep)).setExtra("kernel_wakeup_sources", getKernelWakeupSources()).setExtra("vlow_count", Long.valueOf(getVlow())).setExtra("vmin_count", Long.valueOf(getVmin()));
            String checkBadInactiveDischarge = checkBadInactiveDischarge(batterySnapshot, batterySnapshot2);
            if (checkBadInactiveDischarge != null) {
                String batteryStatsHistory = getBatteryStatsHistory();
                analyticsEvent.setExtra("bad_inactive_discharge", true);
                analyticsEvent.setExtra("bad_inactive_discharge_reason", checkBadInactiveDischarge);
                analyticsEvent.setExtra("batterystats_kb", Integer.valueOf(batteryStatsHistory.length() / 1024));
                if (batteryStatsHistory != null && batteryStatsHistory.length() < MAX_NBYTES_BATTERY_STATS) {
                    analyticsEvent.setExtra("batterystats", batteryStatsHistory);
                }
            }
            this.mTimeInDozeSinceInactiveMs = 0L;
        }
        if (str.contentEquals(EVENT_NAME_CHARGE_PERIOD)) {
            analyticsEvent.setExtra("charge_time_ms", Long.valueOf(batterySnapshot2.realtimeMs - batterySnapshot.realtimeMs));
            analyticsEvent.setExtra("charge_ended_reason", str2);
        }
        getTelemetryLogger().reportEvent(analyticsEvent, z);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private long getVlow() {
        char c;
        String str;
        String str2 = Build.DEVICE;
        switch (str2.hashCode()) {
            case -1897192823:
                if (str2.equals("starlet")) {
                    c = 3;
                    break;
                }
                c = 65535;
                break;
            case -319084279:
                if (str2.equals("monterey")) {
                    c = 0;
                    break;
                }
                c = 65535;
                break;
            case 875062001:
                if (str2.equals("seacliff")) {
                    c = 2;
                    break;
                }
                c = 65535;
                break;
            case 1455215167:
                if (str2.equals("hollywood")) {
                    c = 1;
                    break;
                }
                c = 65535;
                break;
            default:
                c = 65535;
                break;
        }
        if (c == 0) {
            str = "XO_shutdown";
        } else if (c == 1 || c == 2) {
            str = "AOSD";
        } else {
            if (c != 3) {
                Log.e(TAG, "Residency statistics is not available");
                return -1L;
            }
            str = "VLOW";
        }
        return getPowerStateTime(str);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private long getVmin() {
        char c;
        String str = Build.DEVICE;
        switch (str.hashCode()) {
            case -1897192823:
                if (str.equals("starlet")) {
                    c = 3;
                    break;
                }
                c = 65535;
                break;
            case -319084279:
                if (str.equals("monterey")) {
                    c = 0;
                    break;
                }
                c = 65535;
                break;
            case 875062001:
                if (str.equals("seacliff")) {
                    c = 2;
                    break;
                }
                c = 65535;
                break;
            case 1455215167:
                if (str.equals("hollywood")) {
                    c = 1;
                    break;
                }
                c = 65535;
                break;
            default:
                c = 65535;
                break;
        }
        String str2 = "VMIN";
        if (c != 0) {
            if (c == 1 || c == 2) {
                str2 = "CXSD";
            } else if (c != 3) {
                Log.e(TAG, "Residency statistics is not available");
                return -1L;
            }
        }
        return getPowerStateTime(str2);
    }

    /* JADX WARN: Removed duplicated region for block: B:46:0x007e A[Catch: IOException -> 0x0083, TRY_LEAVE, TryCatch #3 {IOException -> 0x0083, blocks: (B:44:0x007a, B:46:0x007e), top: B:43:0x007a }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0087 A[Catch: IOException -> 0x008c, TRY_LEAVE, TryCatch #9 {IOException -> 0x008c, blocks: (B:49:0x0083, B:51:0x0087), top: B:48:0x0083 }] */
    /* JADX WARN: Removed duplicated region for block: B:54:? A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String getBatteryStatsHistory() {
        /*
            r8 = this;
            r0 = 0
            r1 = 0
            r2 = 1
            android.os.ParcelFileDescriptor[] r3 = android.os.ParcelFileDescriptor.createPipe()     // Catch: java.lang.Throwable -> L5b java.lang.Throwable -> L5e
            java.io.FileInputStream r4 = new java.io.FileInputStream     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            r5 = r3[r1]     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            java.io.FileDescriptor r5 = r5.getFileDescriptor()     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            r4.<init>(r5)     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            java.lang.String r5 = "--charged"
            java.lang.String[] r5 = new java.lang.String[]{r5}     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            android.os.IBinder r8 = r8.mBatteryStats     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            r6 = r3[r2]     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            java.io.FileDescriptor r6 = r6.getFileDescriptor()     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            r8.dumpAsync(r6, r5)     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            r8 = r3[r2]     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            r8.close()     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            r3[r2] = r0     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            java.io.ByteArrayOutputStream r8 = new java.io.ByteArrayOutputStream     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            r8.<init>()     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            r5 = 4096(0x1000, float:5.74E-42)
            byte[] r5 = new byte[r5]     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
        L33:
            int r6 = r4.read(r5)     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            r7 = -1
            if (r6 == r7) goto L3e
            r8.write(r5, r1, r6)     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            goto L33
        L3e:
            java.lang.String r4 = "UTF-8"
            java.lang.String r8 = r8.toString(r4)     // Catch: java.lang.Throwable -> L57 java.lang.Throwable -> L59
            r0 = r3[r1]     // Catch: java.io.IOException -> L4d
            if (r0 == 0) goto L4d
            r0 = r3[r1]     // Catch: java.io.IOException -> L4d
            r0.close()     // Catch: java.io.IOException -> L4d
        L4d:
            r0 = r3[r2]     // Catch: java.io.IOException -> L56
            if (r0 == 0) goto L56
            r0 = r3[r2]     // Catch: java.io.IOException -> L56
            r0.close()     // Catch: java.io.IOException -> L56
        L56:
            return r8
        L57:
            r8 = move-exception
            goto L7a
        L59:
            r8 = move-exception
            goto L60
        L5b:
            r8 = move-exception
            r3 = r0
            goto L7a
        L5e:
            r8 = move-exception
            r3 = r0
        L60:
            java.lang.String r4 = "PowerStatsCollector"
            java.lang.String r5 = "Failed to read battery stats  "
            android.util.Log.e(r4, r5, r8)     // Catch: java.lang.Throwable -> L57
            r8 = r3[r1]     // Catch: java.io.IOException -> L70
            if (r8 == 0) goto L70
            r8 = r3[r1]     // Catch: java.io.IOException -> L70
            r8.close()     // Catch: java.io.IOException -> L70
        L70:
            r8 = r3[r2]     // Catch: java.io.IOException -> L79
            if (r8 == 0) goto L79
            r8 = r3[r2]     // Catch: java.io.IOException -> L79
            r8.close()     // Catch: java.io.IOException -> L79
        L79:
            return r0
        L7a:
            r0 = r3[r1]     // Catch: java.io.IOException -> L83
            if (r0 == 0) goto L83
            r0 = r3[r1]     // Catch: java.io.IOException -> L83
            r0.close()     // Catch: java.io.IOException -> L83
        L83:
            r0 = r3[r2]     // Catch: java.io.IOException -> L8c
            if (r0 == 0) goto L8c
            r0 = r3[r2]     // Catch: java.io.IOException -> L8c
            r0.close()     // Catch: java.io.IOException -> L8c
        L8c:
            throw r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.statscollector.PowerStatsCollector.getBatteryStatsHistory():java.lang.String");
    }

    private static String checkBadInactiveDischarge(BatterySnapshot batterySnapshot, BatterySnapshot batterySnapshot2) {
        double d = batterySnapshot2.realtimeMs - batterySnapshot.realtimeMs;
        double d2 = batterySnapshot2.uptimeMs - batterySnapshot.uptimeMs;
        if (d >= NB_MSEC_CHECK_BAD_DISCHARGE_NOT_ENOUGH_SLEEP) {
            double d3 = (1.0d - (d2 / d)) * 100.0d;
            if (d3 < 50.0d) {
                if (!DEBUG) {
                    return BAD_INACTIVE_DISCHARGE_NOT_ENOUGH_SLEEP;
                }
                Log.d(TAG, String.format("inactive discharge had bad deep sleep rate (%2f percent)", Double.valueOf(d3)));
                return BAD_INACTIVE_DISCHARGE_NOT_ENOUGH_SLEEP;
            }
            if (DEBUG) {
                Log.d(TAG, String.format("inactive discharge had a good deep sleep rate (%2f percent)", Double.valueOf(d3)));
            }
        } else if (DEBUG) {
            Log.d(TAG, String.format("inactive discharge did not last long enough (%d minutes) to evaluate deep sleep percentage", Long.valueOf(TimeUnit.MILLISECONDS.toMinutes((long) d))));
        }
        if (d < NB_MSEC_CHECK_BAD_DISCHARGE_HIGH_DRAIN_RATE) {
            if (!DEBUG) {
                return null;
            }
            Log.d(TAG, String.format("inactive discharge did not last long enough (%d minutes) to evaluate estimated battery drain rate", Long.valueOf(TimeUnit.MILLISECONDS.toMinutes((long) d))));
            return null;
        }
        double d4 = ((batterySnapshot2.chargeCounter - batterySnapshot.chargeCounter) * 8.64E7d) / (batterySnapshot2.chargeCapacity * d);
        if (d4 < -0.3d) {
            if (!DEBUG) {
                return BAD_INACTIVE_DISCHARGE_HIGH_DRAIN_RATE;
            }
            Log.d(TAG, String.format("high drain rate (%2f%% per 24 hrs)", Double.valueOf(d4 * 100.0d)));
            return BAD_INACTIVE_DISCHARGE_HIGH_DRAIN_RATE;
        }
        if (!DEBUG) {
            return null;
        }
        Log.d(TAG, String.format("inactive discharge had acceptable estimated drain rate (%2f%% per 24 hrs)", Double.valueOf(d4 * 100.0d)));
        return null;
    }
}
