package com.oculus.vrshell.panels;

import X.AnonymousClass000;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* loaded from: classes.dex */
public enum MotionEventFlags {
    SUPPORTS_HOVER(16777216),
    DIRECT_STATE(ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED);

    public final int flagValue;

    public int getFlagValue() {
        return this.flagValue;
    }

    public boolean isEnabled(int i) {
        return AnonymousClass000.A1P(i & this.flagValue);
    }

    MotionEventFlags(int i) {
        this.flagValue = i;
    }
}
