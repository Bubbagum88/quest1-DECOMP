package com.facebook.secure.trustedapp;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum FbPermissionEnforcementMode {
    DISABLED(0),
    LOG_ONLY(1),
    ENFORCED(2);

    private int mode;

    public static FbPermissionEnforcementMode fromInt(int mode) {
        for (FbPermissionEnforcementMode _mode : values()) {
            if (_mode.getMode() == mode) {
                return _mode;
            }
        }
        return DISABLED;
    }

    private int getMode() {
        return this.mode;
    }

    FbPermissionEnforcementMode(int mode) {
        this.mode = mode;
    }
}
