package com.oculus.vrguardianservice.guardiandialog;

/* loaded from: classes.dex */
public enum GuardianDialogHMDType {
    UNKNOWN,
    QUEST1,
    QUEST2,
    SEKIU,
    SEACLIFF;

    public static GuardianDialogHMDType getHMDType(Integer HMDId) {
        int iIntValue = HMDId.intValue();
        if (iIntValue == 1) {
            return QUEST1;
        }
        if (iIntValue == 2) {
            return QUEST2;
        }
        if (iIntValue == 3) {
            return SEKIU;
        }
        if (iIntValue == 4) {
            return SEACLIFF;
        }
        return UNKNOWN;
    }
}
