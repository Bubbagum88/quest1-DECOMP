package com.oculus.vrshell.panels;

/* loaded from: classes.dex */
public enum MotionEventFlags {
    SUPPORTS_HOVER(16777216),
    DIRECT_STATE(33554432);

    private final int flagValue;

    MotionEventFlags(int i) {
        this.flagValue = i;
    }

    public final int getFlagValue() {
        return this.flagValue;
    }

    public final boolean isEnabled(int i) {
        return (i & this.flagValue) != 0;
    }
}
