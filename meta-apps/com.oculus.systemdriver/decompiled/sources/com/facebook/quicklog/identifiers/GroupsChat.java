package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupsChat {
    public static final int CHATS_JOIN_USER_FLOW = 95030527;
    public static final int CHAT_CREATE = 95035829;
    public static final int CHAT_JOIN = 95036822;
    public static final int GROUPCHAT_RN_SINGLE_GROUP_INBOX = 95037421;
    public static final short MODULE_ID = 1450;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3327) {
            return "GROUPS_CHAT_CHATS_JOIN_USER_FLOW";
        }
        if (moduleInternalMarkerId == 8629) {
            return "GROUPS_CHAT_CHAT_CREATE";
        }
        if (moduleInternalMarkerId == 9622) {
            return "GROUPS_CHAT_CHAT_JOIN";
        }
        if (moduleInternalMarkerId == 10221) {
            return "GROUPS_CHAT_GROUPCHAT_RN_SINGLE_GROUP_INBOX";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
