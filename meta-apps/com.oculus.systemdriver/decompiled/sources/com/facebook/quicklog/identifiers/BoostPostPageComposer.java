package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BoostPostPageComposer {
    public static final short MODULE_ID = 246;
    public static final int TRANSITION_DISMISSED = 16121858;
    public static final int TRANSITION_DISPLAYED = 16121857;
    public static final int TRANSITION_FAILED = 16121859;
    public static final int TRANSITION_FINISHED = 16121860;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BOOST_POST_PAGE_COMPOSER_TRANSITION_DISPLAYED";
        }
        if (moduleInternalMarkerId == 2) {
            return "BOOST_POST_PAGE_COMPOSER_TRANSITION_DISMISSED";
        }
        if (moduleInternalMarkerId == 3) {
            return "BOOST_POST_PAGE_COMPOSER_TRANSITION_FAILED";
        }
        if (moduleInternalMarkerId == 4) {
            return "BOOST_POST_PAGE_COMPOSER_TRANSITION_FINISHED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
