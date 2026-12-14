package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class Comments {
    public static final int CLICK = 32964616;
    public static final int COMMENTS_FUNNEL = 32974526;
    public static final int COMMENTS_TTRC = 32964609;
    public static final int COMPOSE_COMMENT = 32964612;
    public static final int CONVERSATION_GUIDE = 32964622;
    public static final int CONVERT_TO_FRAGMENT_MODEL = 32979440;
    public static final int DELETE_COMMENT = 32964614;
    public static final int FLYOUT_LAUNCH = 32964620;
    public static final int FLYOUT_LAUNCH_EVENT = 32974541;
    public static final int FUNNEL_EVENT = 32964617;
    public static final short MODULE_ID = 503;
    public static final int POST_COMMENT = 32964610;
    public static final int POST_COMMENT_RENDER = 32964621;
    public static final int RENDER_FEED_STORY = 32964615;
    public static final int XAR_COMMENTS_FUNNEL = 32976819;
    public static final int XAR_COMMENTS_TTRC = 32970436;
    public static final int XAR_POST_COMMENT = 32967903;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "COMMENTS_COMMENTS_TTRC";
        }
        if (moduleInternalMarkerId == 2) {
            return "COMMENTS_POST_COMMENT";
        }
        if (moduleInternalMarkerId == 4) {
            return "COMMENTS_COMPOSE_COMMENT";
        }
        if (moduleInternalMarkerId == 3295) {
            return "COMMENTS_XAR_POST_COMMENT";
        }
        if (moduleInternalMarkerId == 5828) {
            return "COMMENTS_XAR_COMMENTS_TTRC";
        }
        if (moduleInternalMarkerId == 9918) {
            return "COMMENTS_COMMENTS_FUNNEL";
        }
        if (moduleInternalMarkerId == 9933) {
            return "COMMENTS_FLYOUT_LAUNCH_EVENT";
        }
        if (moduleInternalMarkerId == 12211) {
            return "COMMENTS_XAR_COMMENTS_FUNNEL";
        }
        if (moduleInternalMarkerId != 14832) {
            switch (moduleInternalMarkerId) {
                case 6:
                    return "COMMENTS_DELETE_COMMENT";
                case 7:
                    return "COMMENTS_RENDER_FEED_STORY";
                case 8:
                    return "COMMENTS_CLICK";
                case 9:
                    return "COMMENTS_FUNNEL_EVENT";
                default:
                    switch (moduleInternalMarkerId) {
                        case 12:
                            return "COMMENTS_FLYOUT_LAUNCH";
                        case MotionEventCompat.AXIS_RY /* 13 */:
                            return "COMMENTS_POST_COMMENT_RENDER";
                        case MotionEventCompat.AXIS_RZ /* 14 */:
                            return "COMMENTS_CONVERSATION_GUIDE";
                        default:
                            return "UNDEFINED_QPL_EVENT";
                    }
            }
        }
        return "COMMENTS_CONVERT_TO_FRAGMENT_MODEL";
    }
}
