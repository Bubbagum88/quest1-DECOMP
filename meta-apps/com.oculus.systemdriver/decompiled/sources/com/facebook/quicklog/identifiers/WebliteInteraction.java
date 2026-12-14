package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WebliteInteraction {
    public static final int INITIAL_LOAD = 261817337;
    public static final int INTERACTION = 261818650;
    public static final short MODULE_ID = 3995;
    public static final int NAVIGATION = 261824193;
    public static final int WEBLITE_SEO_GKS_FETCH_REQUEST = 261825388;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1017) {
            return "WEBLITE_INTERACTION_INITIAL_LOAD";
        }
        if (moduleInternalMarkerId == 2330) {
            return "WEBLITE_INTERACTION_INTERACTION";
        }
        if (moduleInternalMarkerId == 7873) {
            return "WEBLITE_INTERACTION_NAVIGATION";
        }
        if (moduleInternalMarkerId == 9068) {
            return "WEBLITE_INTERACTION_WEBLITE_SEO_GKS_FETCH_REQUEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
