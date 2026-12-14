package com.oculus.vrshell.panels.systemtooltip;

import kotlin.C1Gf;

/* loaded from: classes2.dex */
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
        C1Gf.A0c("Unexpected tooltip position string \"%s\", defaulting to TooltipPosition.Top", TAG, new Object[]{str});
        return Top;
    }
}
