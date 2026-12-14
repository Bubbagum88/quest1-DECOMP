package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaIdentity {
    public static final int LOADED_OWNERS_TEST = 527180820;
    public static final short MODULE_ID = 8044;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9236) {
            return "ALOHA_IDENTITY_LOADED_OWNERS_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
