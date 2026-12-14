package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpCopresence {
    public static final int CO_PRESENCE_PILL = 572860178;
    public static final int CO_PRESENCE_PILL_TAP = 572855541;
    public static final int IG_THREAD_CO_PRESENCE = 572856456;
    public static final int IG_THREAD_PRESENCE_HEAD = 572854859;
    public static final short MODULE_ID = 8741;
    public static final int RP_COPRESENCE_DROPIN = 572861632;
    public static final int THREAD_HEADER_FUNNEL = 572865537;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4683) {
            return "RP_COPRESENCE_IG_THREAD_PRESENCE_HEAD";
        }
        if (moduleInternalMarkerId == 5365) {
            return "RP_COPRESENCE_CO_PRESENCE_PILL_TAP";
        }
        if (moduleInternalMarkerId == 6280) {
            return "RP_COPRESENCE_IG_THREAD_CO_PRESENCE";
        }
        if (moduleInternalMarkerId == 10002) {
            return "RP_COPRESENCE_CO_PRESENCE_PILL";
        }
        if (moduleInternalMarkerId == 11456) {
            return "RP_COPRESENCE_RP_COPRESENCE_DROPIN";
        }
        if (moduleInternalMarkerId == 15361) {
            return "RP_COPRESENCE_THREAD_HEADER_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
