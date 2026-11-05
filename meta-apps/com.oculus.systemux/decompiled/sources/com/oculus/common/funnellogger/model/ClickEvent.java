package com.oculus.common.funnellogger.model;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum ClickEvent {
    LAUNCH_APP,
    CLOSE_APP,
    RESUME_APP,
    TILE_CLICK,
    INSTALL_APP,
    INSTALL_APP_CANCEL,
    INSTALL_APP_PRIORITIZE,
    CLICK,
    EVENT,
    ERROR,
    DISMISS,
    UNINSTALL_APP,
    NAVIGATE_TO_SEARCH,
    PIN_APP,
    UNPIN_APP,
    EXPAND_GROUP,
    COLLAPSE_GROUP,
    HEALTH_PLATFORM_MOVE_SETUP,
    HEALTH_PLATFORM_MOVE_SETUP_NOT_NOW
}
