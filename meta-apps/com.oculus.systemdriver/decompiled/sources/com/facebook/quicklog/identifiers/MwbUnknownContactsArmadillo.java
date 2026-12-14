package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MwbUnknownContactsArmadillo {
    public static final int FETCH_SPAMD_MESSAGE_REQUESTS = 836188077;
    public static final int GROUP_INVITE_JOIN = 836189726;
    public static final short MODULE_ID = 12759;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 14253) {
            return "MWB_UNKNOWN_CONTACTS_ARMADILLO_FETCH_SPAMD_MESSAGE_REQUESTS";
        }
        if (moduleInternalMarkerId == 15902) {
            return "MWB_UNKNOWN_CONTACTS_ARMADILLO_GROUP_INVITE_JOIN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
