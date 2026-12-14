package com.oculus.statscollector;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.hardware.health.V2_0.HealthInfo;
import android.hardware.health.V2_0.IHealth;
import android.os.PowerManager;
import android.os.RemoteException;
import android.os.SystemClock;

/* loaded from: classes.dex */
public class BatterySnapshot {
    public int chargeCapacity;
    public int chargeCounter;
    public final int health;
    public boolean isCharging;
    public final boolean isPowerSave;
    public boolean isSleeping;
    public final int level;
    public final long realtimeMs;
    public final int temperature;
    public final long uptimeMs;
    public final int voltage;

    public BatterySnapshot(Context context, PowerManager powerManager, IHealth iHealth) {
        int i;
        Intent registerReceiver = context.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
        this.chargeCounter = -1;
        this.chargeCapacity = -1;
        if (iHealth != null) {
            try {
                iHealth.getHealthInfo(new IHealth.getHealthInfoCallback() { // from class: com.oculus.statscollector.BatterySnapshot.1
                    @Override // android.hardware.health.V2_0.IHealth.getHealthInfoCallback
                    public void onValues(int i2, HealthInfo healthInfo) {
                        if (i2 == 0) {
                            BatterySnapshot batterySnapshot = BatterySnapshot.this;
                            android.hardware.health.V1_0.HealthInfo healthInfo2 = healthInfo.legacy;
                            batterySnapshot.chargeCounter = healthInfo2.batteryChargeCounter;
                            batterySnapshot.chargeCapacity = healthInfo2.batteryFullCharge;
                        }
                    }
                });
            } catch (RemoteException unused) {
            }
        }
        if (registerReceiver != null) {
            i = registerReceiver.getIntExtra("plugged", -1);
            this.level = registerReceiver.getIntExtra("level", -1);
            this.health = registerReceiver.getIntExtra("health", -1);
            this.voltage = registerReceiver.getIntExtra("voltage", -1);
            this.temperature = registerReceiver.getIntExtra("temperature", -1);
        } else {
            this.level = -1;
            this.health = -1;
            this.voltage = -1;
            this.temperature = -1;
            i = -1;
        }
        this.isSleeping = (powerManager == null || powerManager.isScreenOn()) ? false : true;
        this.isPowerSave = powerManager != null && powerManager.isPowerSaveMode();
        this.isCharging = i == 1 || i == 2;
        this.realtimeMs = SystemClock.elapsedRealtime();
        this.uptimeMs = SystemClock.uptimeMillis();
    }

    public BatterySnapshot(Context context, PowerManager powerManager, IHealth iHealth, boolean z, boolean z2) {
        this(context, powerManager, iHealth);
        this.isSleeping = z;
        this.isCharging = z2;
    }
}
