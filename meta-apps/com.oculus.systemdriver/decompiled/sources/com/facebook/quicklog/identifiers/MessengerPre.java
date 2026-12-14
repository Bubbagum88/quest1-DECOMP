package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerPre {
    public static final int ACT_MESSAGE_RECEIVE = 60493156;
    public static final int ACT_MESSAGE_SEND = 60495775;
    public static final int ACT_MESSAGE_SEND_MEDIA = 60500663;
    public static final int ADVANCED_CRYPTO_COMPOSE_MESSAGE = 60491570;
    public static final int ADVANCED_CRYPTO_CREATE_GROUP_THREAD = 60500052;
    public static final int ADVANCED_CRYPTO_GROUP_THREAD_ADD_MEMBER = 60494620;
    public static final int ADVANCED_CRYPTO_GROUP_THREAD_MAKE_ADMIN = 60494298;
    public static final int ADVANCED_CRYPTO_GROUP_THREAD_REMOVE_MEMBER = 60501061;
    public static final int ADVANCED_CRYPTO_MESSAGE_REACTION_SEND_ENQUEUE = 60493792;
    public static final int ADVANCED_CRYPTO_MESSAGE_SEND_ENQUEUE = 60492597;
    public static final int ADVANCED_CRYPTO_PROFILE_POPOVER = 60490915;
    public static final int ADVANCED_CRYPTO_REGISTER_DEVICE = 60494520;
    public static final int ADVANCED_CRYPTO_THREAD_SETTINGS = 60493060;
    public static final int ADVANCED_CRYPTO_THREAD_VIEW = 60500928;
    public static final int ADVANCED_CRYPTO_UNREGISTER_DEVICE = 60491861;
    public static final int ARMADILLO_CONNECTION = 60494621;
    public static final int ARMADILLO_THREADVIEW_SCROLL_PERF = 60503313;
    public static final int BUG_REPORTING = 60497116;
    public static final int BUG_REPORTING_PERSIST_REPORT = 60493949;
    public static final int BUG_REPORTING_UPLOAD_ATTACHMENT = 60493962;
    public static final int BUG_REPORTING_UPLOAD_REPORT = 60498020;
    public static final int CARRIER_MESSAGING_COMPOSE_MESSAGE = 60495234;
    public static final int CARRIER_MESSAGING_MESSAGE_SEND_ENQUEUE = 60503655;
    public static final int COMPOSE_MESSAGE = 60497832;
    public static final int COMPOSE_NEW_MESSAGE_BUTTON = 60500606;
    public static final int EXTERNAL_INTENT = 60499497;
    public static final int GOTO_SECRET_CONVERSATION = 60503831;
    public static final int LOG_EVENT = 60500742;
    public static final int MESSAGE_SEND_ENQUEUE = 60502903;
    public static final int MESSENGER_APP_USERFLOW = 60496927;
    public static final short MODULE_ID = 923;
    public static final int RAGE_SHAKE_BUG_REPORTING = 60497547;
    public static final int RTC_INCOMING_CALL_USER_FLOW = 60505791;
    public static final int RTC_OUTGOING_CALL_USER_FLOW = 60496938;
    public static final int SEARCHBAR_QUERY = 60502402;
    public static final int SEARCHBAR_QUERY_VALIDATION = 60501558;
    public static final int SEARCH_CONTACT = 60500083;
    public static final int SEARCH_MESSAGES = 60504098;
    public static final int SEARCH_TYPEAHEAD = 60491234;
    public static final int SEND_MESSAGE = 60490760;
    public static final int SOFT_ERROR = 60501694;
    public static final int THREADLIST_ITEM_CLICK = 60498247;
    public static final int THREADLIST_TO_ADVANCED_CRYPTO_GROUP_THREADVIEW = 60493549;
    public static final int THREADLIST_TO_ADVANCED_CRYPTO_THREADVIEW = 60501237;
    public static final int THREADLIST_TO_CARRIER_MESSAGING_THREADVIEW = 60501749;
    public static final int THREADLIST_TO_GROUP_THREADVIEW = 60490750;
    public static final int THREADLIST_TO_THREADVIEW = 60491673;
    public static final int THREADLIST_TO_TINCAN_THREADVIEW = 60503818;
    public static final int TINCAN_COMPOSE_MESSAGE = 60496000;
    public static final int TINCAN_MESSAGE_SEND_ENQUEUE = 60493677;
    public static final int TOGGLE_SECRET_CONVERSATION_BUTTON = 60503179;
    public static final int VIEW_STORIES = 60500227;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1022:
                return "MESSENGER_PRE_THREADLIST_TO_GROUP_THREADVIEW";
            case 1032:
                return "MESSENGER_SEND_MESSAGE";
            case 1187:
                return "MESSENGER_PRE_ADVANCED_CRYPTO_PROFILE_POPOVER";
            case 1506:
                return "MESSENGER_PRE_SEARCH_TYPEAHEAD";
            case 1842:
                return "MESSENGER_PRE_ADVANCED_CRYPTO_COMPOSE_MESSAGE";
            case 1945:
                return "MESSENGER_PRE_THREADLIST_TO_THREADVIEW";
            case 2133:
                return "MESSENGER_PRE_ADVANCED_CRYPTO_UNREGISTER_DEVICE";
            case 2869:
                return "MESSENGER_PRE_ADVANCED_CRYPTO_MESSAGE_SEND_ENQUEUE";
            case 3332:
                return "MESSENGER_PRE_ADVANCED_CRYPTO_THREAD_SETTINGS";
            case 3428:
                return "MESSENGER_PRE_ACT_MESSAGE_RECEIVE";
            case 3821:
                return "MESSENGER_PRE_THREADLIST_TO_ADVANCED_CRYPTO_GROUP_THREADVIEW";
            case 3949:
                return "MESSENGER_PRE_TINCAN_MESSAGE_SEND_ENQUEUE";
            case 4064:
                return "MESSENGER_PRE_ADVANCED_CRYPTO_MESSAGE_REACTION_SEND_ENQUEUE";
            case 4221:
                return "MESSENGER_PRE_BUG_REPORTING_PERSIST_REPORT";
            case 4234:
                return "MESSENGER_PRE_BUG_REPORTING_UPLOAD_ATTACHMENT";
            case 4570:
                return "MESSENGER_PRE_ADVANCED_CRYPTO_GROUP_THREAD_MAKE_ADMIN";
            case 4792:
                return "MESSENGER_PRE_ADVANCED_CRYPTO_REGISTER_DEVICE";
            case 4892:
                return "MESSENGER_PRE_ADVANCED_CRYPTO_GROUP_THREAD_ADD_MEMBER";
            case 4893:
                return "MESSENGER_PRE_ARMADILLO_CONNECTION";
            case 5506:
                return "MESSENGER_PRE_CARRIER_MESSAGING_COMPOSE_MESSAGE";
            case 6047:
                return "MESSENGER_PRE_ACT_MESSAGE_SEND";
            case 6272:
                return "MESSENGER_PRE_TINCAN_COMPOSE_MESSAGE";
            case 7199:
                return "MESSENGER_PRE_MESSENGER_APP_USERFLOW";
            case 7210:
                return "MESSENGER_PRE_RTC_OUTGOING_CALL_USER_FLOW";
            case 7388:
                return "MESSENGER_PRE_BUG_REPORTING";
            case 7819:
                return "MESSENGER_PRE_RAGE_SHAKE_BUG_REPORTING";
            case 8104:
                return "MESSENGER_PRE_COMPOSE_MESSAGE";
            case 8292:
                return "MESSENGER_PRE_BUG_REPORTING_UPLOAD_REPORT";
            case 8519:
                return "MESSENGER_PRE_THREADLIST_ITEM_CLICK";
            case 9769:
                return "MESSENGER_PRE_EXTERNAL_INTENT";
            case 10324:
                return "MESSENGER_PRE_ADVANCED_CRYPTO_CREATE_GROUP_THREAD";
            case 10355:
                return "MESSENGER_PRE_SEARCH_CONTACT";
            case 10499:
                return "MESSENGER_PRE_VIEW_STORIES";
            case 10878:
                return "MESSENGER_PRE_COMPOSE_NEW_MESSAGE_BUTTON";
            case 10935:
                return "MESSENGER_PRE_ACT_MESSAGE_SEND_MEDIA";
            case 11014:
                return "MESSENGER_PRE_LOG_EVENT";
            case 11200:
                return "MESSENGER_PRE_ADVANCED_CRYPTO_THREAD_VIEW";
            case 11333:
                return "MESSENGER_PRE_ADVANCED_CRYPTO_GROUP_THREAD_REMOVE_MEMBER";
            case 11509:
                return "MESSENGER_PRE_THREADLIST_TO_ADVANCED_CRYPTO_THREADVIEW";
            case 11830:
                return "MESSENGER_PRE_SEARCHBAR_QUERY_VALIDATION";
            case 11966:
                return "MESSENGER_PRE_SOFT_ERROR";
            case 12021:
                return "MESSENGER_PRE_THREADLIST_TO_CARRIER_MESSAGING_THREADVIEW";
            case 12674:
                return "MESSENGER_PRE_SEARCHBAR_QUERY";
            case 13175:
                return "MESSENGER_PRE_MESSAGE_SEND_ENQUEUE";
            case 13451:
                return "MESSENGER_PRE_TOGGLE_SECRET_CONVERSATION_BUTTON";
            case 13585:
                return "MESSENGER_PRE_ARMADILLO_THREADVIEW_SCROLL_PERF";
            case 13927:
                return "MESSENGER_PRE_CARRIER_MESSAGING_MESSAGE_SEND_ENQUEUE";
            case 14090:
                return "MESSENGER_PRE_THREADLIST_TO_TINCAN_THREADVIEW";
            case 14103:
                return "MESSENGER_PRE_GOTO_SECRET_CONVERSATION";
            case 14370:
                return "MESSENGER_PRE_SEARCH_MESSAGES";
            case 16063:
                return "MESSENGER_PRE_RTC_INCOMING_CALL_USER_FLOW";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
