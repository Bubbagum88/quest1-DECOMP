package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerPpml {
    public static final short MODULE_ID = 5740;
    public static final int RANKER_STATS = 376190616;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13976) {
            return "MESSENGER_PPML_RANKER_STATS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
