package com.oculus.vrshell.panels;

import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* loaded from: classes.dex */
public enum MotionEventFlags {
    SUPPORTS_HOVER(ApkUpdateInfoContract.UPDATE_TYPE_IN_PLACE),
    DIRECT_STATE(ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED);

    private final int flagValue;

    MotionEventFlags(int i) {
        this.flagValue = i;
    }

    public int getFlagValue() {
        return this.flagValue;
    }

    public boolean isEnabled(int i) {
        return (i & this.flagValue) != 0;
    }
}
