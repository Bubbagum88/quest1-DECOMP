package com.oculus.nux.ota;

import android.content.Context;
import android.os.PowerManager;
import android.os.SystemClock;
import android.util.Log;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class PowerManagerHelper extends Thread {
    private static final String TAG = "NuxOta" + PowerManagerHelper.class.getSimpleName();
    private Context mContext;
    private Telemetry mTelemetry;

    public PowerManagerHelper(Context context, Telemetry telemetry) {
        super(TAG);
        this.mContext = context;
        this.mTelemetry = telemetry;
    }

    public void rebootWithDelay(int i) {
        delay(i);
        reboot();
    }

    public void delay(int i) {
        PowerManager powerManager = (PowerManager) this.mContext.getSystemService("power");
        if (powerManager == null) {
            Log.e(TAG, "Failed to get power manager for a reboot delay.");
            this.mTelemetry.recordError("Failed to get power manager for a reboot delay.");
            return;
        }
        PowerManager.WakeLock wakeLock = null;
        try {
            try {
                powerManager.wakeUp(SystemClock.uptimeMillis(), "NuxOta:delay-reboot");
                wakeLock = powerManager.newWakeLock(1, TAG);
                if (wakeLock != null) {
                    Log.d(TAG, "Delaying reboot.");
                    wakeLock.acquire();
                    TimeUnit.SECONDS.sleep(i);
                } else {
                    Log.e(TAG, "Failed to get wake lock for a reboot delay.");
                    this.mTelemetry.recordError("Failed to get wake lock for a reboot delay.");
                }
                if (wakeLock == null || !wakeLock.isHeld()) {
                    return;
                }
            } catch (InterruptedException unused) {
                Log.w(TAG, "Reboot delay was interrupted.");
                interrupt();
                if (0 == 0 || !wakeLock.isHeld()) {
                    return;
                }
            }
            wakeLock.release();
        } catch (Throwable th) {
            if (0 != 0 && wakeLock.isHeld()) {
                wakeLock.release();
            }
            throw th;
        }
    }

    public void reboot() {
        PowerManager powerManager = (PowerManager) this.mContext.getSystemService("power");
        if (powerManager != null) {
            powerManager.reboot(null);
        } else {
            Log.e(TAG, "Failed to get power manager for a reboot.");
            this.mTelemetry.recordError("Failed to get power manager for a reboot.");
        }
    }
}
