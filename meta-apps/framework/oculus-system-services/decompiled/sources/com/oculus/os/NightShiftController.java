package com.oculus.os;

import android.content.Context;
import oculus.internal.NightShiftManager;

/* loaded from: classes.dex */
public final class NightShiftController {
    public static final int AUTO_MODE_CUSTOM = 1;
    public static final int AUTO_MODE_DISABLED = 0;
    public static final int AUTO_MODE_TWILIGHT = 2;
    private static final String TAG = "NightShiftController";
    private NightShiftManager mNightShiftManager;

    public NightShiftController(Context context) {
        this.mNightShiftManager = new NightShiftManager(context);
    }

    public boolean isActivated() {
        return this.mNightShiftManager.isActivated();
    }

    public boolean setActivated(boolean z) {
        return this.mNightShiftManager.setActivated(z);
    }

    public int getAutoMode() {
        return this.mNightShiftManager.getAutoMode();
    }

    public boolean setAutoMode(int i) {
        return this.mNightShiftManager.setAutoMode(i);
    }

    public int getCustomStartTime() {
        return this.mNightShiftManager.getCustomStartTime();
    }

    public boolean setCustomStartTime(int i) {
        return this.mNightShiftManager.setCustomStartTime(i);
    }

    public int getCustomEndTime() {
        return this.mNightShiftManager.getCustomEndTime();
    }

    public boolean setCustomEndTime(int i) {
        return this.mNightShiftManager.setCustomEndTime(i);
    }

    public int getMinimumColorTemperature() {
        return this.mNightShiftManager.getMinimumColorTemperature();
    }

    public int getMaximumColorTemperature() {
        return this.mNightShiftManager.getMaximumColorTemperature();
    }

    public int getColorTemperature() {
        return this.mNightShiftManager.getColorTemperature();
    }

    public boolean setColorTemperature(int i) {
        return this.mNightShiftManager.setColorTemperature(i);
    }
}
