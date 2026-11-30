package com.oculus.panelapp.keyboardv2;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum DictationModeAutoTriggerState {
    OFF("OFF"),
    ON("ON"),
    ON_WITH_AUTO_SUBMIT("ON_WITH_AUTO_SUBMIT");

    private static final String TAG = "DictationModeAutoTriggerState";
    private final String stateName;

    DictationModeAutoTriggerState(String str) {
        this.stateName = str;
    }

    public final String getStateName() {
        return this.stateName;
    }

    public static DictationModeAutoTriggerState getStateFromString(String str) {
        if (str == null) {
            return OFF;
        }
        for (DictationModeAutoTriggerState dictationModeAutoTriggerState : values()) {
            if (str.equalsIgnoreCase(dictationModeAutoTriggerState.stateName)) {
                return dictationModeAutoTriggerState;
            }
        }
        return OFF;
    }
}
