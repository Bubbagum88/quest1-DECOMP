package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MwbSelfRemediation {
    public static final int BLOCK_UNBLOCK_USER = 759436107;
    public static final short MODULE_ID = 11588;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4939) {
            return "MWB_SELF_REMEDIATION_BLOCK_UNBLOCK_USER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
