package com.oculus.os.chargecontrol;

import android.app.Notification;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.hardware.light.V2_0.ILight;
import android.hardware.light.V2_0.LightState;
import android.hardware.light.V2_0.Status;
import android.os.Build;
import android.os.IBinder;
import android.os.PowerManager;
import android.os.RemoteException;
import android.util.Log;
import java.io.IOException;
import java.util.Timer;
import java.util.TimerTask;
import oculus.internal.NotificationChannelCompat;

/* loaded from: classes.dex */
public class ChargeMonitorService extends Service {
    private static final SysFsProperty BATTERY = new SysFsProperty("/sys/class/power_supply/battery/");
    private static final String fileName_;
    private final Timer timer_ = new Timer("charge-monitor");
    private TimerTask chargeMonitor_ = null;

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        if (intent.getAction().equals("com.oculus.os.chargecontrol.action.start")) {
            PendingIntent activity = PendingIntent.getActivity(this, 0, new Intent(this, (Class<?>) ChargeControl.class), 0);
            Notification.Builder builder = new Notification.Builder(this);
            builder.setContentTitle(getText(R.string.service_label)).setTicker(getText(R.string.service_label)).setContentText("¯\\_(ツ)_/¯").setSmallIcon(R.drawable.ic_notification).setContentIntent(activity).setPriority(-1);
            NotificationChannelCompat notificationChannelCompat = new NotificationChannelCompat();
            notificationChannelCompat.setupNotificationChannel(this, "com.oculus.os.chargecontrol.notif_channel", "Charge Control", "Notification channel for Charge Control");
            notificationChannelCompat.setChannelIdForNotification("com.oculus.os.chargecontrol.notif_channel", builder);
            startForeground(101, builder.build());
            this.chargeMonitor_ = new ChargeMonitorTask();
            this.timer_.scheduleAtFixedRate(this.chargeMonitor_, 0L, 2000L);
            Log.d("ChargeControl", "MONITOR: started");
        } else if (intent.getAction().equals("com.oculus.os.chargecontrol.action.stop")) {
            stopForeground(true);
            this.chargeMonitor_.cancel();
            this.chargeMonitor_ = null;
            Log.d("ChargeControl", "MONITOR: stopped");
        }
        return 1;
    }

    static int getCurrentCharge(Context context) {
        Intent registerReceiver = context.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
        int intExtra = registerReceiver.getIntExtra("level", -1);
        int intExtra2 = registerReceiver.getIntExtra("scale", -1);
        return ((intExtra * 100) + (intExtra2 / 2)) / intExtra2;
    }

    static int getMinTargetCharge(Context context) {
        return context.getResources().getInteger(R.integer.min_cc_target_level);
    }

    static int getMaxTargetCharge(Context context) {
        return context.getResources().getInteger(R.integer.max_cc_target_level);
    }

    static boolean isSmbCharger() {
        return Build.DEVICE.equals("Pacific");
    }

    static boolean isChargingEnabled() {
        try {
            long longValue = BATTERY.getLong(fileName_).get().longValue();
            return isSmbCharger() ? longValue > 0 : longValue == 0;
        } catch (IOException e) {
            Log.e("ChargeControl", "Unable to read " + fileName_, e);
            return false;
        }
    }

    static boolean isCharging(Context context) {
        return context.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED")).getIntExtra("status", -1) == 2;
    }

    static {
        fileName_ = isSmbCharger() ? "charging_enabled" : "input_suspend";
    }

    private class ChargeMonitorTask extends TimerTask {
        private boolean isInTargetChargeRange_;
        private boolean mIsCancelled;
        private PowerManager.WakeLock mWakeLock;

        private ChargeMonitorTask() {
            this.mIsCancelled = false;
            this.isInTargetChargeRange_ = false;
        }

        @Override // java.util.TimerTask, java.lang.Runnable
        public void run() {
            int currentCharge = ChargeMonitorService.getCurrentCharge(ChargeMonitorService.this);
            int minTargetCharge = ChargeMonitorService.getMinTargetCharge(ChargeMonitorService.this);
            int maxTargetCharge = ChargeMonitorService.getMaxTargetCharge(ChargeMonitorService.this);
            synchronized (this) {
                if (this.mIsCancelled) {
                    return;
                }
                boolean isChargingEnabled = ChargeMonitorService.isChargingEnabled();
                if (currentCharge >= maxTargetCharge) {
                    BusyWaiter.instance.start(ChargeMonitorService.this);
                    if (isChargingEnabled) {
                        enableCharging(false);
                        Log.i("ChargeControl", "NEW_STATE: Discharge");
                    }
                } else if (currentCharge <= minTargetCharge) {
                    BusyWaiter.instance.stop();
                    if (!isChargingEnabled) {
                        enableCharging(true);
                        if (this.mWakeLock != null && this.mWakeLock.isHeld()) {
                            this.mWakeLock.release();
                        }
                        Log.i("ChargeControl", "NEW_STATE: Charge");
                    }
                } else {
                    tryBlinkLedGreen();
                }
                if (!isChargingEnabled) {
                    if (this.mWakeLock != null && this.mWakeLock.isHeld()) {
                        this.mWakeLock.release();
                    }
                    this.mWakeLock = ((PowerManager) ChargeMonitorService.this.getSystemService("power")).newWakeLock(268435482, "ChargeControlApp");
                    this.mWakeLock.acquire();
                }
            }
        }

        @Override // java.util.TimerTask
        public boolean cancel() {
            synchronized (this) {
                BusyWaiter.instance.stop();
                tryCancelLedBlinking();
                enableCharging(true);
                Log.i("ChargeControl", "NEW_STATE: cancelled");
                this.mIsCancelled = true;
                if (this.mWakeLock != null && this.mWakeLock.isHeld()) {
                    this.mWakeLock.release();
                }
            }
            return super.cancel();
        }

        private final void enableCharging(boolean z) {
            long j = z ? 1L : 0L;
            try {
                if (!ChargeMonitorService.isSmbCharger()) {
                    j ^= 1;
                }
                ChargeMonitorService.BATTERY.putLong(ChargeMonitorService.fileName_, j);
            } catch (IOException e) {
                Log.e("ChargeControl", "Failed to restore " + ChargeMonitorService.fileName_, e);
            }
        }

        private void switchLedLight(boolean z) {
            try {
                ILight service = ILight.getService(true);
                if (service == null) {
                    Log.e("ChargeControl", "ILight interface not present");
                    return;
                }
                LightState lightState = new LightState();
                if (z) {
                    lightState.color = -16711936;
                    lightState.flashMode = 1;
                    lightState.flashOnMs = 500;
                    lightState.flashOffMs = 500;
                } else {
                    lightState.color = 0;
                    lightState.flashMode = 0;
                    lightState.flashOnMs = 0;
                    lightState.flashOffMs = 0;
                }
                lightState.brightnessMode = 0;
                int light = service.setLight(4, lightState);
                if (light != 0) {
                    Log.e("ChargeControl", "setLight ret=" + Status.toString(light));
                }
            } catch (RemoteException e) {
                Log.e("ChargeControl", "unable to set LED light", e);
            }
        }

        private void tryBlinkLedGreen() {
            if (this.isInTargetChargeRange_) {
                return;
            }
            this.isInTargetChargeRange_ = true;
            Notification.Builder builder = new Notification.Builder(ChargeMonitorService.this);
            builder.setSmallIcon(R.drawable.ic_notification).setContentTitle("ChargeControl").setContentText("battery has reached shipping range").setPriority(1);
            NotificationChannelCompat notificationChannelCompat = new NotificationChannelCompat();
            notificationChannelCompat.setupNotificationChannel(ChargeMonitorService.this, "com.oculus.os.chargecontrol.notif_channel", "Charge Control", "Notification channel for Charge Control");
            notificationChannelCompat.setChannelIdForNotification("com.oculus.os.chargecontrol.notif_channel", builder);
            ((NotificationManager) ChargeMonitorService.this.getSystemService("notification")).notify(1397, builder.build());
            switchLedLight(true);
        }

        private void tryCancelLedBlinking() {
            if (this.isInTargetChargeRange_) {
                this.isInTargetChargeRange_ = false;
                ((NotificationManager) ChargeMonitorService.this.getSystemService("notification")).cancel(1397);
                switchLedLight(false);
            }
        }
    }
}
