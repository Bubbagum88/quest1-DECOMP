package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusMediaStudio {
    public static final int COMPOSER_TTI = 923209204;
    public static final int INSIGHT_TTI = 923215479;
    public static final short MODULE_ID = 14087;
    public static final int PLAYLIST_DETAILS_TTI = 923212388;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3572) {
            return "OCULUS_MEDIA_STUDIO_COMPOSER_TTI";
        }
        if (moduleInternalMarkerId == 6756) {
            return "OCULUS_MEDIA_STUDIO_PLAYLIST_DETAILS_TTI";
        }
        if (moduleInternalMarkerId == 9847) {
            return "OCULUS_MEDIA_STUDIO_INSIGHT_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
