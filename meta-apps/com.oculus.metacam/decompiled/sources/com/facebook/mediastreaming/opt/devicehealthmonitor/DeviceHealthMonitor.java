package com.facebook.mediastreaming.opt.devicehealthmonitor;

import android.annotation.TargetApi;
import android.content.Intent;
import android.os.Build;
import android.os.PowerManager;
import com.facebook.jni.HybridClassBase;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class DeviceHealthMonitor extends HybridClassBase {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public Intent batteryIntent;

    @NotNull
    public final PowerManager powerManager;

    @Metadata
    public static final class Companion {
    }

    @DoNotStrip
    private final native void initHybrid(DeviceHealthMonitorConfig deviceHealthMonitorConfig);

    @DoNotStrip
    private final native void onBatteryLevel(int i);

    @DoNotStrip
    private final native void onBatteryState(boolean z);

    @DoNotStrip
    private final native void onScreenBrightness(float f);

    @DoNotStrip
    private final native void onThermalState(int i);

    static {
        SoLoader.loadLibrary("mediastreaming-devicehealthmonitor");
    }

    @DoNotStrip
    public final int getBatteryLevel() {
        Intent intent = this.batteryIntent;
        if (intent == null) {
            return 0;
        }
        int intExtra = intent.getIntExtra("level", -1);
        int intExtra2 = intent.getIntExtra("scale", -1);
        if (intExtra >= 0 && intExtra2 > 0) {
            return (intExtra * 100) / intExtra2;
        }
        return 0;
    }

    @DoNotStrip
    @TargetApi(29)
    public final int getCurrentThermalStatus() {
        PowerManager powerManager;
        if (Build.VERSION.SDK_INT >= 29 && (powerManager = this.powerManager) != null) {
            return powerManager.getCurrentThermalStatus();
        }
        return -1;
    }

    @DoNotStrip
    public final boolean getIsBatteryCharging() {
        Intent intent = this.batteryIntent;
        if (intent == null) {
            return false;
        }
        int intExtra = intent.getIntExtra("status", -1);
        return intExtra == 2 || intExtra == 5;
    }
}
