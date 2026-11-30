package com.oculus.video.analytics;

import android.content.Context;
import android.content.IntentFilter;
import android.os.BatteryManager;
import android.os.Handler;
import java.time.Clock;

/* loaded from: classes.dex */
final class PowerMonitor {
    final BatteryManager batteryManager;
    final Context context;
    final Handler monitoringHandler;
    double chargeDrainedMah = 0.0d;
    long lastMeasurementTimeMs = 0;
    double lastCurrentMa = 0.0d;
    final Clock clock = Clock.systemDefaultZone();
    final Runnable monitor = new Runnable() { // from class: com.oculus.video.analytics.PowerMonitor.1
        @Override // java.lang.Runnable
        public final void run() {
            try {
                if (PowerMonitor.this.context.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED")).getIntExtra("status", -1) == 3) {
                    long jMillis = PowerMonitor.this.clock.millis();
                    double dRound = Math.round(PowerMonitor.this.batteryManager.getIntProperty(2) / 1000.0f);
                    if (PowerMonitor.this.lastMeasurementTimeMs > 0) {
                        double d = PowerMonitor.this.lastCurrentMa;
                        Double.isNaN(dRound);
                        double d2 = (d + dRound) / 2.0d;
                        double d3 = jMillis - PowerMonitor.this.lastMeasurementTimeMs;
                        Double.isNaN(d3);
                        double d4 = d3 / 3600000.0d;
                        PowerMonitor.this.chargeDrainedMah += d4 * d2;
                    }
                    PowerMonitor.this.lastMeasurementTimeMs = jMillis;
                    PowerMonitor.this.lastCurrentMa = dRound;
                } else {
                    PowerMonitor.this.lastMeasurementTimeMs = 0L;
                }
            } finally {
                PowerMonitor.this.monitoringHandler.postDelayed(PowerMonitor.this.monitor, 1000L);
            }
        }
    };

    PowerMonitor(Context context, Handler handler) {
        this.context = context;
        this.monitoringHandler = handler;
        this.batteryManager = (BatteryManager) context.getSystemService("batterymanager");
        this.monitor.run();
    }
}
