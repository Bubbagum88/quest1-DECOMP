package com.facebook.secure.intent;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LaunchEnforcement {
    public static final EnforceMode DEFAULT_ENFORCE_MODE = EnforceMode.OPEN_EXCEPTION_ONLY;
    private EnforceMode mEnforceMode;

    public enum EnforceMode {
        OPEN_EVERYWHERE,
        OPEN_NONFB_AND_EXCEPTION_ONLY,
        OPEN_EXCEPTION_ONLY,
        ENFORCE_EVERYWHERE
    }

    public static LaunchEnforcement getInstance(long value) {
        if (value < 0 || value >= EnforceMode.values().length) {
            return new LaunchEnforcement();
        }
        return new LaunchEnforcement(EnforceMode.values()[(int) value]);
    }

    public LaunchEnforcement() {
        this.mEnforceMode = DEFAULT_ENFORCE_MODE;
    }

    public LaunchEnforcement(EnforceMode enforceMode) {
        this.mEnforceMode = enforceMode;
    }

    public synchronized EnforceMode getEnforceMode() {
        return this.mEnforceMode;
    }

    public synchronized void setEnforceMode(EnforceMode enforceMode) {
        this.mEnforceMode = enforceMode;
    }
}
