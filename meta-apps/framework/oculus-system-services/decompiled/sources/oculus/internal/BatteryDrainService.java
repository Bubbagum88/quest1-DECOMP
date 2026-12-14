package oculus.internal;

import android.R;
import android.app.Notification;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;
import android.os.Bundle;
import android.os.PowerManager;
import android.os.SystemClock;
import android.os.UserHandle;
import android.support.v4.app.NotificationCompat;
import com.facebook.debug.log.BLog;
import com.oculus.os.BugReporter;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class BatteryDrainService extends OculusSystemService {
    private static final float BATTERY_LEVEL_CHARGED_THRESHOLD = 90.0f;
    private static final String CHANNEL_DESC = "Battery Drain Notification Channel";
    private static final String CHANNEL_ID = "com.oculus.system_server.battery_notification_channel";
    private static final String CHANNEL_NAME = "Battery Drain";
    private static final double DEEP_SLEEP_TIME_MIN_PERCENTAGE = 50.0d;
    private static final String HIGH_BATT_DRAIN_TEXT = "Your battery has drained more than expected, would you like to submit a bug report?";
    private static final String HIGH_BATT_DRAIN_TITLE = "High Battery Drain";
    private static final int NOTIFICATION_ID = 305419896;
    private final BatteryDrainReceiver mBatteryDrainReceiver;
    private Context mContext;

    @Nullable
    private BatterySnapshot mLastPluggedSnapshot;

    @Nullable
    private BatterySnapshot mLastRelevantSnapshot;
    private NotificationChannelCompat mNotificationChannel;
    private final PowerManager mPowerManager;
    private static final String TAG = BatteryDrainService.class.getSimpleName();
    private static final Gatekeeper mGatekeeper = new Gatekeeper(Gatekeeper.ENABLE_BATTERY_DRAIN_SERVICE);
    private static final long NB_MSEC_CHECK_BAD_DISCHARGE = TimeUnit.MINUTES.toMillis(10);

    public BatteryDrainService(Context context) {
        super(context);
        this.mBatteryDrainReceiver = new BatteryDrainReceiver();
        this.mContext = context;
        this.mPowerManager = (PowerManager) context.getSystemService("power");
        this.mLastRelevantSnapshot = new BatterySnapshot(context, this.mPowerManager);
        if (this.mLastRelevantSnapshot.isCharging) {
            this.mLastPluggedSnapshot = this.mLastRelevantSnapshot;
        }
        this.mNotificationChannel = new NotificationChannelCompat();
        this.mNotificationChannel.setupNotificationChannel(context, CHANNEL_ID, CHANNEL_NAME, CHANNEL_DESC);
    }

    public void onStart() {
        if (mGatekeeper.isEnabled()) {
            this.mBatteryDrainReceiver.start(getContext());
        }
    }

    class BatterySnapshot {
        public final int health;
        public boolean isCharging;
        public final boolean isPowerSave;
        public boolean isSleeping;
        public final float level;
        public final long realtimeMs;
        public final int temperature;
        public final long uptimeMs;
        public final int voltage;

        public BatterySnapshot(Context context, @Nullable PowerManager powerManager) {
            android.content.Intent registerReceiver = context.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
            int i = -1;
            if (registerReceiver != null) {
                int intExtra = registerReceiver.getIntExtra(NotificationCompat.CATEGORY_STATUS, -1);
                this.level = (registerReceiver.getIntExtra("level", -1) * 100.0f) / registerReceiver.getIntExtra("scale", -1);
                this.health = registerReceiver.getIntExtra("health", -1);
                this.voltage = registerReceiver.getIntExtra("voltage", -1);
                this.temperature = registerReceiver.getIntExtra("temperature", -1);
                i = intExtra;
            } else {
                this.level = -1.0f;
                this.health = -1;
                this.voltage = -1;
                this.temperature = -1;
            }
            boolean z = true;
            this.isSleeping = (powerManager == null || powerManager.isScreenOn()) ? false : true;
            this.isPowerSave = powerManager != null && powerManager.isPowerSaveMode();
            if (i != 2 && i != 5) {
                z = false;
            }
            this.isCharging = z;
            this.realtimeMs = SystemClock.elapsedRealtime();
            this.uptimeMs = SystemClock.uptimeMillis();
        }

        public BatterySnapshot(BatteryDrainService batteryDrainService, Context context, PowerManager powerManager, boolean z, boolean z2) {
            this(context, powerManager);
            this.isSleeping = z;
            this.isCharging = z2;
        }
    }

    private class BatteryDrainReceiver extends BroadcastReceiver {
        private BatteryDrainReceiver() {
        }

        public void start(Context context) {
            IntentFilter intentFilter = new IntentFilter();
            intentFilter.addAction("android.intent.action.BATTERY_CHANGED");
            intentFilter.addAction("android.intent.action.ACTION_POWER_CONNECTED");
            intentFilter.addAction("android.intent.action.ACTION_POWER_DISCONNECTED");
            intentFilter.addAction("android.intent.action.SCREEN_ON");
            intentFilter.addAction("android.intent.action.SCREEN_OFF");
            intentFilter.addAction("android.intent.action.ACTION_SHUTDOWN");
            intentFilter.addAction("android.os.action.POWER_SAVE_MODE_CHANGED");
            context.registerReceiver(this, intentFilter);
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, android.content.Intent intent) {
            boolean z;
            BatterySnapshot batterySnapshot;
            String action = intent.getAction();
            if (action == null) {
                return;
            }
            z = false;
            switch (action) {
                case "android.intent.action.BATTERY_CHANGED":
                    BatteryDrainService batteryDrainService = BatteryDrainService.this;
                    batterySnapshot = new BatterySnapshot(batteryDrainService, context, batteryDrainService.mPowerManager, BatteryDrainService.this.mLastRelevantSnapshot.isSleeping, BatteryDrainService.this.mLastRelevantSnapshot.isCharging);
                    z = handleBatteryChanged(batterySnapshot);
                    break;
                case "android.intent.action.ACTION_POWER_CONNECTED":
                    BatteryDrainService batteryDrainService2 = BatteryDrainService.this;
                    batterySnapshot = new BatterySnapshot(batteryDrainService2, context, batteryDrainService2.mPowerManager, BatteryDrainService.this.mLastRelevantSnapshot.isSleeping, true);
                    z = handlePowerConnected(batterySnapshot);
                    break;
                case "android.intent.action.ACTION_POWER_DISCONNECTED":
                    BatteryDrainService batteryDrainService3 = BatteryDrainService.this;
                    batterySnapshot = new BatterySnapshot(batteryDrainService3, context, batteryDrainService3.mPowerManager, BatteryDrainService.this.mLastRelevantSnapshot.isSleeping, false);
                    z = handlePowerDisconnected();
                    break;
                case "android.os.action.POWER_SAVE_MODE_CHANGED":
                    BatteryDrainService batteryDrainService4 = BatteryDrainService.this;
                    batterySnapshot = new BatterySnapshot(batteryDrainService4, context, batteryDrainService4.mPowerManager, BatteryDrainService.this.mLastRelevantSnapshot.isSleeping, BatteryDrainService.this.mLastRelevantSnapshot.isCharging);
                    z = handlePowerSaveMode(batterySnapshot);
                    break;
                case "android.intent.action.SCREEN_OFF":
                    BatteryDrainService batteryDrainService5 = BatteryDrainService.this;
                    batterySnapshot = new BatterySnapshot(batteryDrainService5, context, batteryDrainService5.mPowerManager, true, BatteryDrainService.this.mLastRelevantSnapshot.isCharging);
                    z = handleSleep(batterySnapshot);
                    break;
                case "android.intent.action.SCREEN_ON":
                    BatteryDrainService batteryDrainService6 = BatteryDrainService.this;
                    batterySnapshot = new BatterySnapshot(batteryDrainService6, context, batteryDrainService6.mPowerManager, false, BatteryDrainService.this.mLastRelevantSnapshot.isCharging);
                    z = handleWakeUp(batterySnapshot);
                    break;
                case "android.intent.action.ACTION_SHUTDOWN":
                    BatteryDrainService batteryDrainService7 = BatteryDrainService.this;
                    batterySnapshot = new BatterySnapshot(batteryDrainService7, context, batteryDrainService7.mPowerManager, BatteryDrainService.this.mLastRelevantSnapshot.isSleeping, BatteryDrainService.this.mLastRelevantSnapshot.isCharging);
                    z = handleShutdown(batterySnapshot);
                    break;
                default:
                    batterySnapshot = null;
                    break;
            }
            if (z) {
                BatteryDrainService.this.mLastRelevantSnapshot = batterySnapshot;
            }
        }

        private void notifyUser(String str, String str2) {
            String packageName = BatteryDrainService.this.mContext.getPackageName();
            NotificationManager notificationManager = (NotificationManager) BatteryDrainService.this.mContext.getSystemService(NotificationManager.class);
            Bundle bundle = new Bundle();
            bundle.putBoolean("vrshell_aui_persist", true);
            Notification.Builder addExtras = new Notification.Builder(BatteryDrainService.this.mContext).setContentTitle(str).setContentText(str2).setPriority(1).setSmallIcon(R.drawable.ic_dialog_alert).setAutoCancel(true).setContentIntent(PendingIntent.getActivity(BatteryDrainService.this.mContext, 0, BugReporter.getLaunchIntent(), 0)).addExtras(bundle);
            BatteryDrainService.this.mNotificationChannel.setChannelIdForNotification(BatteryDrainService.CHANNEL_ID, addExtras);
            notificationManager.notifyAsUser(packageName, BatteryDrainService.NOTIFICATION_ID, addExtras.build(), UserHandle.CURRENT);
        }

        private void checkBatteryState(BatterySnapshot batterySnapshot, BatterySnapshot batterySnapshot2) {
            if (isBadInactiveDischarge(BatteryDrainService.this.mLastRelevantSnapshot, batterySnapshot2)) {
                notifyUser(BatteryDrainService.HIGH_BATT_DRAIN_TITLE, BatteryDrainService.HIGH_BATT_DRAIN_TEXT);
            }
        }

        private boolean isBadInactiveDischarge(BatterySnapshot batterySnapshot, BatterySnapshot batterySnapshot2) {
            double d = batterySnapshot2.realtimeMs - batterySnapshot.realtimeMs;
            double d2 = batterySnapshot2.uptimeMs - batterySnapshot.uptimeMs;
            if (d < BatteryDrainService.NB_MSEC_CHECK_BAD_DISCHARGE) {
                BLog.i(BatteryDrainService.TAG, "inactive discharge did not last long enough (%d minutes)", Long.valueOf(TimeUnit.MILLISECONDS.toMinutes((long) d)));
                return false;
            }
            double d3 = (1.0d - (d2 / d)) * 100.0d;
            if (d3 >= BatteryDrainService.DEEP_SLEEP_TIME_MIN_PERCENTAGE) {
                BLog.i(BatteryDrainService.TAG, "inactive discharge had a good deep sleep rate (%2f percent)", Double.valueOf(d3));
                return false;
            }
            return true;
        }

        private boolean handleBatteryChanged(BatterySnapshot batterySnapshot) {
            if (batterySnapshot.isCharging && BatteryDrainService.this.mLastPluggedSnapshot != null && batterySnapshot.level > BatteryDrainService.BATTERY_LEVEL_CHARGED_THRESHOLD && BatteryDrainService.this.mLastPluggedSnapshot.level < BatteryDrainService.BATTERY_LEVEL_CHARGED_THRESHOLD) {
                BatteryDrainService.this.mLastPluggedSnapshot = null;
                return true;
            }
            return false;
        }

        private boolean handlePowerConnected(BatterySnapshot batterySnapshot) {
            if (BatteryDrainService.this.mLastRelevantSnapshot.isSleeping) {
                checkBatteryState(BatteryDrainService.this.mLastRelevantSnapshot, batterySnapshot);
            }
            BatteryDrainService.this.mLastPluggedSnapshot = batterySnapshot;
            return true;
        }

        private boolean handlePowerDisconnected() {
            return true;
        }

        private boolean handlePowerSaveMode(BatterySnapshot batterySnapshot) {
            return false;
        }

        private boolean handleShutdown(BatterySnapshot batterySnapshot) {
            if (!BatteryDrainService.this.mLastRelevantSnapshot.isCharging && BatteryDrainService.this.mLastRelevantSnapshot.isSleeping) {
                checkBatteryState(BatteryDrainService.this.mLastRelevantSnapshot, batterySnapshot);
                return true;
            }
            return true;
        }

        private boolean handleSleep(BatterySnapshot batterySnapshot) {
            return true;
        }

        private boolean handleWakeUp(BatterySnapshot batterySnapshot) {
            if (!BatteryDrainService.this.mLastRelevantSnapshot.isCharging) {
                checkBatteryState(BatteryDrainService.this.mLastRelevantSnapshot, batterySnapshot);
                return true;
            }
            return true;
        }
    }
}
