package com.oculus.common.systemtooltip;

import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipManager;
import com.oculus.vrshell.panels.systemtooltip.TooltipUVCoordinates;

/* loaded from: classes.dex */
public final class TooltipController {
    private final TooltipManager mTooltipManager;
    private long mNextAvailableTooltipCookie = 1;
    private Long mCurrentTooltipCookie = null;

    public TooltipController(TooltipManager tooltipManager) {
        this.mTooltipManager = tooltipManager;
    }

    public long getNextAvailableTooltipCookie() {
        long j = this.mNextAvailableTooltipCookie;
        this.mNextAvailableTooltipCookie = 1 + j;
        return j;
    }

    public void showTooltip(TooltipDefinition tooltipDefinition, TooltipUVCoordinates tooltipUVCoordinates, long j) {
        this.mTooltipManager.showTooltip(tooltipDefinition, tooltipUVCoordinates);
        this.mCurrentTooltipCookie = Long.valueOf(j);
    }

    public void hideTooltip(long j) {
        Long l = this.mCurrentTooltipCookie;
        if (l == null || l.longValue() != j) {
            return;
        }
        this.mTooltipManager.hideTooltip();
        this.mCurrentTooltipCookie = null;
    }
}
