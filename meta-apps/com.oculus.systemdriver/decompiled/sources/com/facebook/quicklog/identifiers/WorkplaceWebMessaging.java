package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WorkplaceWebMessaging {
    public static final int CHAT_MESSAGE_LIST_LOAD_TIME = 1036591326;
    public static final int CHAT_MORE_MESSAGE_LIST_LOAD_TIME = 1036596010;
    public static final int CHAT_MORE_THREADS_LOAD_TIME = 1036594911;
    public static final int CREATE_CHAT_THREAD = 1036594803;
    public static final int CUSTOMER_SATISFACTION_SURVEY = 1036597559;
    public static final int GROUP_ADD_MEMBER = 1036595192;
    public static final int GROUP_REMOVE_MEMBER = 1036592539;
    public static final int MESSAGE_SEND = 1036587559;
    public static final short MODULE_ID = 15817;
    public static final int THREAD_SEARCH = 1036584390;
    public static final int THREAD_SEARCH_CAPPED_RESULTS = 1036589483;
    public static final int THREAD_SEARCH_USER_FLOW = 1036591405;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1478:
                return "WORKPLACE_WEB_MESSAGING_THREAD_SEARCH";
            case 4647:
                return "WORKPLACE_WEB_MESSAGING_MESSAGE_SEND";
            case 6571:
                return "WORKPLACE_WEB_MESSAGING_THREAD_SEARCH_CAPPED_RESULTS";
            case 8414:
                return "WORKPLACE_WEB_MESSAGING_CHAT_MESSAGE_LIST_LOAD_TIME";
            case 8493:
                return "WORKPLACE_WEB_MESSAGING_THREAD_SEARCH_USER_FLOW";
            case 9627:
                return "WORKPLACE_WEB_MESSAGING_GROUP_REMOVE_MEMBER";
            case 11891:
                return "WORKPLACE_WEB_MESSAGING_CREATE_CHAT_THREAD";
            case 11999:
                return "WORKPLACE_WEB_MESSAGING_CHAT_MORE_THREADS_LOAD_TIME";
            case 12280:
                return "WORKPLACE_WEB_MESSAGING_GROUP_ADD_MEMBER";
            case 13098:
                return "WORKPLACE_WEB_MESSAGING_CHAT_MORE_MESSAGE_LIST_LOAD_TIME";
            case 14647:
                return "WORKPLACE_WEB_MESSAGING_CUSTOMER_SATISFACTION_SURVEY";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
