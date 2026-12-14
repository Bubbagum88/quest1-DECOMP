package com.oculus.vrshell.panels;

import X.AnonymousClass000;

/* loaded from: classes.dex */
public enum PanelFlags {
    GAZE_VALID(1),
    GAZE_INSIDE(2),
    REMOTE_ACTIVE(4),
    REMOTE_CONNECTED(8),
    REMOTE_RECENTERED(16),
    HAND_ACTIVE(32),
    MOUSE_ACTIVE(64);

    public final long flagValue;

    public long getFlagValue() {
        return this.flagValue;
    }

    public boolean isEnabled(long j) {
        return AnonymousClass000.A1P(((j & this.flagValue) > 0L ? 1 : ((j & this.flagValue) == 0L ? 0 : -1)));
    }

    PanelFlags(long j) {
        this.flagValue = j;
    }
}
