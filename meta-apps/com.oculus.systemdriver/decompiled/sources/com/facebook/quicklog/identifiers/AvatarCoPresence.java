package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AvatarCoPresence {
    public static final int AVATAR_ANIMATION = 1035671155;
    public static final short MODULE_ID = 15803;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5747) {
            return "AVATAR_CO_PRESENCE_AVATAR_ANIMATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
