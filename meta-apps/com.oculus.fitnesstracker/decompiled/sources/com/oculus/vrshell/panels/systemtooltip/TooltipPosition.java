package com.oculus.vrshell.panels.systemtooltip;

import android.util.Log;

/* loaded from: classes.dex */
public enum TooltipPosition {
    Top("top"),
    Bottom("bottom"),
    Left("left"),
    Right("right");

    public static final String TAG = "TooltipPosition";
    public final String mIPCString;

    public String getIPCString() {
        return this.mIPCString;
    }

    TooltipPosition(String str) {
        this.mIPCString = str;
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
