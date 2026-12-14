package com.oculus.vrshell.panels;

import com.oculus.appmanager.info.ApkUpdateInfoContract;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public enum MotionEventFlags {
    SUPPORTS_HOVER(16777216),
    DIRECT_STATE(ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED);

    public final int flagValue;

    public int getFlagValue() {
        return this.flagValue;
    }

    public boolean isEnabled(int i) {
        return AnonymousClass001.A1O(i & this.flagValue);
    }

    MotionEventFlags(int i) {
        this.flagValue = i;
    }
}
