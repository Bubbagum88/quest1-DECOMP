package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupChallengeHomeTtrc {
    public static final int CHECK_IN_CREATION = 809648013;
    public static final int CHECK_IN_PHOTO_UPLOAD = 809638281;
    public static final int CHECK_IN_POST_CREATION = 809641356;
    public static final int CHECK_IN_POST_CREATION_CONTROLLER = 809635141;
    public static final int GROUP_CHALLENGE_HOME_TTRC = 809639507;
    public static final short MODULE_ID = 12354;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3397) {
            return "GROUP_CHALLENGE_HOME_TTRC_CHECK_IN_POST_CREATION_CONTROLLER";
        }
        if (moduleInternalMarkerId == 6537) {
            return "GROUP_CHALLENGE_HOME_TTRC_CHECK_IN_PHOTO_UPLOAD";
        }
        if (moduleInternalMarkerId == 7763) {
            return "GROUP_CHALLENGE_HOME_TTRC_GROUP_CHALLENGE_HOME_TTRC";
        }
        if (moduleInternalMarkerId == 9612) {
            return "GROUP_CHALLENGE_HOME_TTRC_CHECK_IN_POST_CREATION";
        }
        if (moduleInternalMarkerId == 16269) {
            return "GROUP_CHALLENGE_HOME_TTRC_CHECK_IN_CREATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
