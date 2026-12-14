package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ReplyToAuthor {
    public static final short MODULE_ID = 9280;
    public static final int NOTIFICATION_TO_PERMALINK_TTRC = 608189930;
    public static final int POST_PRIVATE_REPLIES_AUTHOR_FUNNEL = 608182259;
    public static final int REPLY_TO_AUTHOR_NOTIF_FUNNEL = 608188280;
    public static final int REPLY_TO_AUTHOR_SENDER_FUNNEL = 608177825;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3745) {
            return "REPLY_TO_AUTHOR_REPLY_TO_AUTHOR_SENDER_FUNNEL";
        }
        if (moduleInternalMarkerId == 8179) {
            return "REPLY_TO_AUTHOR_POST_PRIVATE_REPLIES_AUTHOR_FUNNEL";
        }
        if (moduleInternalMarkerId == 14200) {
            return "REPLY_TO_AUTHOR_REPLY_TO_AUTHOR_NOTIF_FUNNEL";
        }
        if (moduleInternalMarkerId == 15850) {
            return "REPLY_TO_AUTHOR_NOTIFICATION_TO_PERMALINK_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
