package com.oculus.vrshell.panels;

import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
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
        return AnonymousClass001.A1O(((j & this.flagValue) > 0L ? 1 : ((j & this.flagValue) == 0L ? 0 : -1)));
    }

    PanelFlags(long j) {
        this.flagValue = j;
    }
}
