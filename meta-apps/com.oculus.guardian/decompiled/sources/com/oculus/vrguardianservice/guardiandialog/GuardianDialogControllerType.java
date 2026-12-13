package com.oculus.vrguardianservice.guardiandialog;

/* loaded from: classes.dex */
public enum GuardianDialogControllerType {
    NONE,
    HAND,
    LCON,
    JEDI,
    STARLET,
    REMOTE;

    public static GuardianDialogControllerType getControllerType(Integer controllerId) {
        int iIntValue = controllerId.intValue();
        if (iIntValue == 1) {
            return HAND;
        }
        if (iIntValue == 2) {
            return LCON;
        }
        if (iIntValue == 4) {
            return JEDI;
        }
        if (iIntValue == 8) {
            return STARLET;
        }
        return REMOTE;
    }
}
