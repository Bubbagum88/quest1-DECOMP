package com.oculus.vrshell.panels.systemtooltip;

import android.util.Log;

/* loaded from: classes.dex */
public enum TooltipPosition {
    Top("top"),
    Bottom("bottom"),
    Left("left"),
    Right("right");

    private static final String TAG = TooltipPosition.class.getSimpleName();
    private final String mIPCString;

    TooltipPosition(String str) {
        this.mIPCString = str;
    }

    public final String getIPCString() {
        return this.mIPCString;
    }

    public static TooltipPosition getTooltipPosition(String str) {
        for (TooltipPosition tooltipPosition : values()) {
            if (tooltipPosition.getIPCString().equals(str)) {
                return tooltipPosition;
            }
        }
        Log.w(TAG, String.format("Unexpected tooltip position string \"%s\", defaulting to TooltipPosition.Top", str));
        return Top;
    }
}
