package com.oculus.vrshell.panels.systemtooltip;

import android.util.Log;

/* loaded from: classes.dex */
public enum TooltipPosition {
    Top("top"),
    Bottom("bottom"),
    Left("left"),
    Right("right");

    private static final String TAG = TooltipPosition.class.getSimpleName();
    private final String IPCString;

    TooltipPosition(String IPCString) {
        this.IPCString = IPCString;
    }

    public String getIPCString() {
        return this.IPCString;
    }

    public static TooltipPosition getTooltipPosition(String tooltipPositionString) {
        for (TooltipPosition tooltipPosition : values()) {
            if (tooltipPosition.getIPCString().equals(tooltipPositionString)) {
                return tooltipPosition;
            }
        }
        Log.w(TAG, String.format("Unexpected tooltip position string \"%s\", defaulting to TooltipPosition.Top", tooltipPositionString));
        return Top;
    }
}
