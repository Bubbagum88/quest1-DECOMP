package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;
import com.facebook.secure.uriparser.RFC3986Utils;
import com.facebook.soloader.Elf32_Ehdr;
import com.facebook.soloader.Elf64_Ehdr;

/* loaded from: classes.dex */
public class Messenger {
    public static final int ACT_MESSAGE_SEND_EXPERIENCE = 5520807;
    public static final int ACT_THREADLIST_TO_THREADVIEW = 5515119;
    public static final int ACT_TLTV_TTRC = 5510864;
    public static final int ACT_USER_TYPING = 5510978;
    public static final int ANDROID_GROUP_ADD_MEMBERS_FLOW = 5505183;
    public static final int ANDROID_GROUP_CREATE_FLOW = 5505176;
    public static final int ANDROID_GROUP_SHARE_LINK_FLOW = 5505177;
    public static final int ANDROID_OMNIPICKER = 5505182;
    public static final int ANDROID_OMNISTORE_COMPONENT_MANAGER_OPEN = 5505116;
    public static final int ANDROID_OMNISTORE_ON_COLLECTION_AVAILABLE = 5505115;
    public static final int ANDROID_OMNISTORE_ON_SENDER_AVAILABLE = 5505113;
    public static final int ANDROID_OMNISTORE_PROVIDE_SUBSCRIPTION_INFO = 5505114;
    public static final int ANDROID_SEQUENTIAL_RANKING_LOAD_TIME = 5505204;
    public static final int ANDROID_TAB_NAVIGATION = 5505121;
    public static final int ASSISTANT_VOICE_RESPONSE = 5505161;
    public static final int BACKGROUND_EFFICIENCY = 5512674;
    public static final int BACKGROUND_PUSH_EFFICIENCY = 5520009;
    public static final int BUCKET_TRANSITION = 5507479;
    public static final int CAMERA_EFFECT_APPLY = 5505092;
    public static final int CAMERA_EFFECT_FETCH_CACHE = 5505090;
    public static final int CAMERA_EFFECT_FETCH_NETWORK = 5505091;
    public static final int CAMERA_EFFECT_PICKER_FEATURED_LOAD = 5505094;
    public static final int CAMERA_EFFECT_PICKER_LOAD = 5505088;
    public static final int CAMERA_EFFECT_PICKER_SECTION_LOAD = 5505095;
    public static final int CAMERA_EFFECT_SEARCH = 5505089;
    public static final int CAMERA_PHOTO_PROCESSING = 5505086;
    public static final int CAMERA_TIME_BACK_FROM_PREVIEW = 5505157;
    public static final int CAMERA_TIME_TO_CAPTURE_PHOTO = 5505153;
    public static final int CAMERA_TIME_TO_DISPLAY_PHOTO = 5505192;
    public static final int CAMERA_TIME_TO_INTERACT = 5505156;
    public static final int CAMERA_TIME_TO_NATIVE_CAPTURE_PHOTO = 5505158;
    public static final int CAMERA_TIME_TO_START_VIDEO_CAPTURE = 5505196;
    public static final int CAMERA_TIME_TO_STOP_VIDEO_CAPTURE = 5505197;
    public static final int CAMERA_VIDEO_PROCESSING = 5505087;
    public static final int CANONICAL_NEW_PRESENCE_PUSH = 5505057;
    public static final int CANONICAL_NO_PRESENCE = 5505058;
    public static final int CANONICAL_PRESENCE_CHECKS = 5505050;
    public static final int CANONICAL_PRESENCE_DOUBLESTALE = 5505052;
    public static final int CANONICAL_PRESENCE_LASTREAD_STALE_LESSTHANTHRESHOLD = 5505054;
    public static final int CANONICAL_PRESENCE_LASTREAD_STALE_MORETHANTHRESHOLD = 5505053;
    public static final int CANONICAL_PRESENCE_LASTSENT_STALE_LESSTHANTHRESHOLD = 5505055;
    public static final int CANONICAL_PRESENCE_LASTSENT_STALE_MORETHANTHRESHOLD = 5505056;
    public static final int CHANNEL_CREATION = 5507728;
    public static final int CHANNEL_JOINING = 5518683;
    public static final int CHATD_CONNECT = 5515671;
    public static final int CHATD_DISCONNECT = 5519105;
    public static final int COLD_START = 5505027;
    public static final int COLD_START_BAREBONE = 5537534;
    public static final int COLD_START_IN_BACKGROUND = 5505190;
    public static final int COLD_START_TO_THREADVIEW = 5505175;
    public static final int COMPONENTS_REFRESH = 5505103;
    public static final int COMPOSER_LAUNCH = 5505234;
    public static final int COMPOSER_LAUNCH_V2 = 5509037;
    public static final int COMPOSER_SEND_MEDIA_DURATION = 5512262;
    public static final int COMPOSER_UPDATE_THREAD = 5505241;
    public static final int COMPOSER_UPDATE_THREAD_NO_THREAD_SUMMARY = 5505242;
    public static final int CONTACTS_FRAGMENT = 5511668;
    public static final int CONTACTS_RENDER = 5514693;
    public static final int CREATE_NEW_CHAT = 5520533;
    public static final int CRITICAL_PATH_ACTIVE = 5505191;
    public static final int CRITICAL_PATH_GRAPHQL_DELAY = 5505143;
    public static final int CRITICAL_PATH_TASK_DELAY = 5505146;
    public static final int DEEP_LINKING_THREAD_FETCH = 5505173;
    public static final int DELTA_APPLICATION_DONE = 5505144;
    public static final int DISPLAYED_PAGE_PRESENCE_ONLINE_VALUES = 5505051;
    public static final int DRAW_PASS = 5505101;
    public static final int EXTERNAL_TO_THREADVIEW = 5505034;
    public static final int FETCH_MORE_THREADS = 5505136;
    public static final int FOLDER_LIST_LOAD = 5508772;
    public static final int FOREGROUND_EFFICIENCY = 5509469;
    public static final int GROUP_MEMBER_REQUESTS = 5505179;
    public static final int HOME_CREATE_VIEW = 5505069;
    public static final int HOME_CREATE_VIEW_TO_ONACTIVITYCREATED = 5505070;
    public static final int HOME_ONACTIVITYCREATED = 5505071;
    public static final int INBOX_DAY_UNIT_DISPLAY = 5505131;
    public static final int INBOX_DISPLAY = 5505130;
    public static final int INBOX_UNIT_DB_FETCH = 5505220;
    public static final int INITIAL_LOAD = 5511614;
    public static final int LAUNCH_SAME_KEY_DEEP_LINK = 5512275;
    public static final int LAYOUT_PASS = 5505100;
    public static final int LOADING_LATENCY = 5505119;
    public static final int LOCAL_MEDIA_LOAD = 5505085;
    public static final int LUKE_WARM_START = 5505028;
    public static final int MAIN_ACTIVITY_CREATE = 5505068;
    public static final int MEASURE_PASS = 5505099;
    public static final int MEDIA_PICKER_INIT = 5505178;
    public static final int MEDIA_PICKER_SCROLL = 5505194;
    public static final int MEDIA_TRAY_INIT = 5505171;
    public static final int MEDIA_TRAY_PREPARE_ATTACHMENT = 5505172;
    public static final int MEDIA_TRAY_SCROLL = 5505193;
    public static final int MESSAGES_LOAD_MORE_WAIT = 5505123;
    public static final int MESSAGE_SEND_EXPERIENCE = 5505076;
    public static final int MESSAGE_SEND_EXPERIENCE_FULL = 5514956;
    public static final int MESSAGE_SEND_EXPERIENCE_MSYS = 5513931;
    public static final int MESSAGE_SEND_EXPERIENCE_V2 = 5513447;
    public static final int MESSAGE_SEND_PERFORMANCE_FUNNEL = 5505167;
    public static final int MESSENGER_ANDROID_FETCH_MESSAGES_PERF = 5505107;
    public static final int MESSENGER_ANDROID_FETCH_THREADSUMMARY_PERF = 5505106;
    public static final int MESSENGER_ANDROID_FETCH_THREAD_WITHOUT_OPTIMIZATION = 5505109;
    public static final int MESSENGER_ANDROID_FETCH_THREAD_WITH_OPTIMIZATION = 5505110;
    public static final int MESSENGER_ANDROID_FETCH_USERLIST_PERF = 5505108;
    public static final int MESSENGER_COMPOSER_QPL_FUNNEL_TEST = 5514415;
    public static final int MKI_THREADLIST_TO_THREADVIEW = 5521009;
    public static final short MODULE_ID = 84;
    public static final int MONTAGE_AND_ACTIVE_NOW_HSCROLL = 5505210;
    public static final int MONTAGE_AND_ACTIVE_NOW_LOADING_ANDROID = 5505198;
    public static final int MONTAGE_COMPOSER_LOAD_TTRC = 5505225;
    public static final int MONTAGE_GIF_STICKER_TRANSCODING = 5505222;
    public static final int MONTAGE_INBOX_LOAD_TTI = 5505218;
    public static final int MONTAGE_OMNI_DELTA_HANDLING = 5505217;
    public static final int MONTAGE_PEOPLE_TRAY_LOAD = 5505216;
    public static final int MONTAGE_PROCESS_MEDIA = 5505223;
    public static final int MONTAGE_VIEWER_LOAD_TTRC = 5505208;
    public static final int MONTAGE_VIEWER_USER_ACTION = 5505233;
    public static final int MQTT_COLD_START_INIT = 5505203;
    public static final int MSYS_ACCOUNT_SWITCH_LOGIN_COMPLETE = 5519555;
    public static final int MSYS_ACCOUNT_SWITCH_LOGIN_START = 5507434;
    public static final int MSYS_ACCOUNT_SWITCH_LOGOUT_COMPLETE = 5520211;
    public static final int MSYS_ACCOUNT_SWITCH_START = 5520147;
    public static final int MSYS_CONTACT_UPDATE = 5511389;
    public static final int MSYS_DB_MIGRATION = 5505226;
    public static final int MSYS_SENDER_KEYS_MIGRATION = 5505232;
    public static final int MSYS_THREADLIST_LOAD = 5509401;
    public static final int MSYS_THREAD_LOAD = 5513388;
    public static final int M_SUGGESTIONS_GENERATED_ANDROID = 5505219;
    public static final int NAVIGATION = 5505031;
    public static final int NAVIGATION_EVENT = 5505030;
    public static final int PEOPLE_TRAY_DATA_LOAD = 5516800;
    public static final int PEOPLE_TRAY_LOAD = 5518467;
    public static final int PEOPLE_TRAY_STORY_RENDER = 5510782;
    public static final int POSTCAPTURE_FACE_DETECTION = 5505185;
    public static final int REACTION = 5505180;
    public static final int REACTION_PANEL_SHOW_UP = 5505181;
    public static final int RTC_EFFECT_REMOVED = 5505160;
    public static final int RTC_PEER_SNAPSHOT = 5505213;
    public static final int RTC_SELF_SNAPSHOT = 5505214;
    public static final int RTC_SNAPSHOT = 5505211;
    public static final int SCROLL_PERF = 5505221;
    public static final int SEND_MESSAGE = 5505025;
    public static final int SEND_STATS = 5516934;
    public static final int STARTUP_TTRC = 5505229;
    public static final int THREADLIST_DATA_FETCH = 5505042;
    public static final int THREADLIST_DB_FETCH = 5505035;
    public static final int THREADLIST_TO_THREADVIEW = 5505032;
    public static final int THREADLIST_TO_THREADVIEW_WITH_ANIMATION = 5518365;
    public static final int THREADS_DB_AUTO_MIGRATION_DATA_MIGRATION_TIME = 5505207;
    public static final int THREADS_DB_AUTO_MIGRATION_UPGRADE_TIME = 5505206;
    public static final int THREADVIEW_OBSERVER = 5514400;
    public static final int THREADVIEW_TO_THREADLIST_BACK_NAV = 5505186;
    public static final int THREAD_DATA_FETCH = 5505041;
    public static final int THREAD_LIST_DISPLAY = 5505132;
    public static final int THREAD_LIST_FRAGMENT_CREATE = 5505045;
    public static final int THREAD_LIST_LAYOUT = 5513892;
    public static final int THREAD_LIST_LAYOUT_TO_DRAW = 5505074;
    public static final int THREAD_LIST_ON_LOAD_MORE_THREADS = 5520569;
    public static final int THREAD_LIST_SCROLL = 5505081;
    public static final int THREAD_MESSAGES_SCROLL = 5505105;
    public static final int THREAD_METADATA_FETCH = 5505187;
    public static final int THREAD_NAVIGATION = 5510835;
    public static final int THREAD_SETTINGS_FRAGMENT_CREATE = 5505228;
    public static final int THREAD_TRANSITION = 5516434;
    public static final int THREAD_VIEW_DISPLAY_ICEBREAKERS = 5520442;
    public static final int THREAD_VIEW_DISPLAY_PROFILE_IMAGE = 5521028;
    public static final int THREAD_VIEW_FRAGMENT_CREATE = 5505047;
    public static final int THREAD_VIEW_MESSAGES_FRAGMENT_CREATE = 5505049;
    public static final int TINCAN_PRIVATE_ATTACHMENT_LOGGING = 5505118;
    public static final int TINCAN_THREAD_LIST_LOADING = 5505238;
    public static final int UI_DATA_REFRESH = 5505102;
    public static final int USER_TYPING = 5505060;
    public static final int VOICE_RECORDING_TO_RESPONSE_ANDROID = 5505209;
    public static final int WARM_START = 5505026;
    public static final int WC_THREAD_LIST_LAYOUT_TO_DRAW = 5515151;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MESSENGER_SEND_MESSAGE";
        }
        if (moduleInternalMarkerId == 2) {
            return "MESSENGER_WARM_START";
        }
        if (moduleInternalMarkerId == 3) {
            return "MESSENGER_COLD_START";
        }
        if (moduleInternalMarkerId == 4) {
            return "MESSENGER_LUKE_WARM_START";
        }
        if (moduleInternalMarkerId == 6) {
            return "MESSENGER_NAVIGATION_EVENT";
        }
        if (moduleInternalMarkerId == 7) {
            return "MESSENGER_NAVIGATION";
        }
        if (moduleInternalMarkerId == 8) {
            return "MESSENGER_THREADLIST_TO_THREADVIEW";
        }
        if (moduleInternalMarkerId == 10) {
            return "MESSENGER_EXTERNAL_TO_THREADVIEW";
        }
        if (moduleInternalMarkerId == 11) {
            return "MESSENGER_THREADLIST_DB_FETCH";
        }
        if (moduleInternalMarkerId == 17) {
            return "MESSENGER_THREAD_DATA_FETCH";
        }
        if (moduleInternalMarkerId == 18) {
            return "MESSENGER_THREADLIST_DATA_FETCH";
        }
        if (moduleInternalMarkerId == 70) {
            return "MESSENGER_CAMERA_EFFECT_PICKER_FEATURED_LOAD";
        }
        if (moduleInternalMarkerId != 71) {
            switch (moduleInternalMarkerId) {
                case MotionEventCompat.AXIS_WHEEL /* 21 */:
                    return "MESSENGER_THREAD_LIST_FRAGMENT_CREATE";
                case MotionEventCompat.AXIS_BRAKE /* 23 */:
                    return "MESSENGER_THREAD_VIEW_FRAGMENT_CREATE";
                case 25:
                    return "MESSENGER_THREAD_VIEW_MESSAGES_FRAGMENT_CREATE";
                case 26:
                    return "MESSENGER_CANONICAL_PRESENCE_CHECKS";
                case MotionEventCompat.AXIS_RELATIVE_X /* 27 */:
                    return "MESSENGER_DISPLAYED_PAGE_PRESENCE_ONLINE_VALUES";
                case 28:
                    return "MESSENGER_CANONICAL_PRESENCE_DOUBLESTALE";
                case 29:
                    return "MESSENGER_CANONICAL_PRESENCE_LASTREAD_STALE_MORETHANTHRESHOLD";
                case 30:
                    return "MESSENGER_CANONICAL_PRESENCE_LASTREAD_STALE_LESSTHANTHRESHOLD";
                case 31:
                    return "MESSENGER_CANONICAL_PRESENCE_LASTSENT_STALE_LESSTHANTHRESHOLD";
                case 32:
                    return "MESSENGER_CANONICAL_PRESENCE_LASTSENT_STALE_MORETHANTHRESHOLD";
                case 33:
                    return "MESSENGER_CANONICAL_NEW_PRESENCE_PUSH";
                case MotionEventCompat.AXIS_GENERIC_3 /* 34 */:
                    return "MESSENGER_CANONICAL_NO_PRESENCE";
                case 36:
                    return "MESSENGER_USER_TYPING";
                case Elf32_Ehdr.e_shstrndx /* 50 */:
                    return "MESSENGER_THREAD_LIST_LAYOUT_TO_DRAW";
                case Elf64_Ehdr.e_ehsize /* 52 */:
                    return "MESSENGER_MESSAGE_SEND_EXPERIENCE";
                case RFC3986Utils.ASCII_DIGIT_NINE /* 57 */:
                    return "MESSENGER_THREAD_LIST_SCROLL";
                case 89:
                    return "MESSENGER_ANDROID_OMNISTORE_ON_SENDER_AVAILABLE";
                case RFC3986Utils.ASCII_UPPERCASE_Z /* 90 */:
                    return "MESSENGER_ANDROID_OMNISTORE_PROVIDE_SUBSCRIPTION_INFO";
                case RFC3986Utils.ASCII_LEFT_BRACKET /* 91 */:
                    return "MESSENGER_ANDROID_OMNISTORE_ON_COLLECTION_AVAILABLE";
                case 92:
                    return "MESSENGER_ANDROID_OMNISTORE_COMPONENT_MANAGER_OPEN";
                case 94:
                    return "MESSENGER_TINCAN_PRIVATE_ATTACHMENT_LOGGING";
                case RFC3986Utils.ASCII_UNDERSCORE /* 95 */:
                    return "MESSENGER_LOADING_LATENCY";
                case RFC3986Utils.ASCII_LOWERCASE_A /* 97 */:
                    return "MESSENGER_ANDROID_TAB_NAVIGATION";
                case 99:
                    return "MESSENGER_MESSAGES_LOAD_MORE_WAIT";
                case 106:
                    return "MESSENGER_INBOX_DISPLAY";
                case 107:
                    return "MESSENGER_INBOX_DAY_UNIT_DISPLAY";
                case 108:
                    return "MESSENGER_THREAD_LIST_DISPLAY";
                case 112:
                    return "MESSENGER_FETCH_MORE_THREADS";
                case 119:
                    return "MESSENGER_CRITICAL_PATH_GRAPHQL_DELAY";
                case 120:
                    return "MESSENGER_DELTA_APPLICATION_DONE";
                case RFC3986Utils.ASCII_LOWERCASE_Z /* 122 */:
                    return "MESSENGER_CRITICAL_PATH_TASK_DELAY";
                case 129:
                    return "MESSENGER_CAMERA_TIME_TO_CAPTURE_PHOTO";
                case 132:
                    return "MESSENGER_CAMERA_TIME_TO_INTERACT";
                case 133:
                    return "MESSENGER_CAMERA_TIME_BACK_FROM_PREVIEW";
                case 134:
                    return "MESSENGER_CAMERA_TIME_TO_NATIVE_CAPTURE_PHOTO";
                case 136:
                    return "MESSENGER_RTC_EFFECT_REMOVED";
                case 137:
                    return "MESSENGER_ASSISTANT_VOICE_RESPONSE";
                case 143:
                    return "MESSENGER_MESSAGE_SEND_PERFORMANCE_FUNNEL";
                case 147:
                    return "MESSENGER_MEDIA_TRAY_INIT";
                case 148:
                    return "MESSENGER_MEDIA_TRAY_PREPARE_ATTACHMENT";
                case 149:
                    return "MESSENGER_DEEP_LINKING_THREAD_FETCH";
                case 151:
                    return "MESSENGER_COLD_START_TO_THREADVIEW";
                case 152:
                    return "MESSENGER_ANDROID_GROUP_CREATE_FLOW";
                case 153:
                    return "MESSENGER_ANDROID_GROUP_SHARE_LINK_FLOW";
                case 154:
                    return "MESSENGER_MEDIA_PICKER_INIT";
                case 155:
                    return "MESSENGER_GROUP_MEMBER_REQUESTS";
                case 156:
                    return "MESSENGER_REACTION";
                case 157:
                    return "MESSENGER_REACTION_PANEL_SHOW_UP";
                case 158:
                    return "MESSENGER_ANDROID_OMNIPICKER";
                case 159:
                    return "MESSENGER_ANDROID_GROUP_ADD_MEMBERS_FLOW";
                case 161:
                    return "MESSENGER_POSTCAPTURE_FACE_DETECTION";
                case 162:
                    return "MESSENGER_THREADVIEW_TO_THREADLIST_BACK_NAV";
                case 163:
                    return "MESSENGER_THREAD_METADATA_FETCH";
                case 166:
                    return "MESSENGER_COLD_START_IN_BACKGROUND";
                case 167:
                    return "MESSENGER_CRITICAL_PATH_ACTIVE";
                case 168:
                    return "MESSENGER_CAMERA_TIME_TO_DISPLAY_PHOTO";
                case 169:
                    return "MESSENGER_MEDIA_TRAY_SCROLL";
                case 170:
                    return "MESSENGER_MEDIA_PICKER_SCROLL";
                case 172:
                    return "MESSENGER_CAMERA_TIME_TO_START_VIDEO_CAPTURE";
                case 173:
                    return "MESSENGER_CAMERA_TIME_TO_STOP_VIDEO_CAPTURE";
                case 174:
                    return "MESSENGER_MONTAGE_AND_ACTIVE_NOW_LOADING_ANDROID";
                case 179:
                    return "MESSENGER_MQTT_COLD_START_INIT";
                case 180:
                    return "MESSENGER_ANDROID_SEQUENTIAL_RANKING_LOAD_TIME";
                case 182:
                    return "MESSENGER_THREADS_DB_AUTO_MIGRATION_UPGRADE_TIME";
                case 183:
                    return "MESSENGER_THREADS_DB_AUTO_MIGRATION_DATA_MIGRATION_TIME";
                case 184:
                    return "MESSENGER_MONTAGE_VIEWER_LOAD_TTRC";
                case 185:
                    return "MESSENGER_VOICE_RECORDING_TO_RESPONSE_ANDROID";
                case 186:
                    return "MESSENGER_MONTAGE_AND_ACTIVE_NOW_HSCROLL";
                case 187:
                    return "MESSENGER_RTC_SNAPSHOT";
                case 189:
                    return "MESSENGER_RTC_PEER_SNAPSHOT";
                case 190:
                    return "MESSENGER_RTC_SELF_SNAPSHOT";
                case 192:
                    return "MESSENGER_MONTAGE_PEOPLE_TRAY_LOAD";
                case 193:
                    return "MESSENGER_MONTAGE_OMNI_DELTA_HANDLING";
                case 194:
                    return "MESSENGER_MONTAGE_INBOX_LOAD_TTI";
                case 195:
                    return "MESSENGER_M_SUGGESTIONS_GENERATED_ANDROID";
                case 196:
                    return "MESSENGER_INBOX_UNIT_DB_FETCH";
                case 197:
                    return "MESSENGER_SCROLL_PERF";
                case 198:
                    return "MESSENGER_MONTAGE_GIF_STICKER_TRANSCODING";
                case 199:
                    return "MESSENGER_MONTAGE_PROCESS_MEDIA";
                case 201:
                    return "MESSENGER_MONTAGE_COMPOSER_LOAD_TTRC";
                case 202:
                    return "MESSENGER_MSYS_DB_MIGRATION";
                case 204:
                    return "MESSENGER_THREAD_SETTINGS_FRAGMENT_CREATE";
                case 205:
                    return "MESSENGER_STARTUP_TTRC";
                case 208:
                    return "MESSENGER_MSYS_SENDER_KEYS_MIGRATION";
                case 209:
                    return "MESSENGER_MONTAGE_VIEWER_USER_ACTION";
                case 210:
                    return "MESSENGER_COMPOSER_LAUNCH";
                case 214:
                    return "MESSENGER_TINCAN_THREAD_LIST_LOADING";
                case 217:
                    return "MESSENGER_COMPOSER_UPDATE_THREAD";
                case 218:
                    return "MESSENGER_COMPOSER_UPDATE_THREAD_NO_THREAD_SUMMARY";
                case 2410:
                    return "MESSENGER_MSYS_ACCOUNT_SWITCH_LOGIN_START";
                case 2455:
                    return "MESSENGER_BUCKET_TRANSITION";
                case 2704:
                    return "MESSENGER_CHANNEL_CREATION";
                case 3748:
                    return "MESSENGER_FOLDER_LIST_LOAD";
                case 4013:
                    return "MESSENGER_COMPOSER_LAUNCH_V2";
                case 4377:
                    return "MESSENGER_MSYS_THREADLIST_LOAD";
                case 4445:
                    return "MESSENGER_FOREGROUND_EFFICIENCY";
                case 5758:
                    return "MESSENGER_PEOPLE_TRAY_STORY_RENDER";
                case 5811:
                    return "MESSENGER_THREAD_NAVIGATION";
                case 5840:
                    return "MESSENGER_ACT_TLTV_TTRC";
                case 5954:
                    return "MESSENGER_ACT_USER_TYPING";
                case 6365:
                    return "MESSENGER_MSYS_CONTACT_UPDATE";
                case 6590:
                    return "MESSENGER_INITIAL_LOAD";
                case 6644:
                    return "MESSENGER_CONTACTS_FRAGMENT";
                case 7238:
                    return "MESSENGER_COMPOSER_SEND_MEDIA_DURATION";
                case 7251:
                    return "MESSENGER_LAUNCH_SAME_KEY_DEEP_LINK";
                case 7650:
                    return "MESSENGER_BACKGROUND_EFFICIENCY";
                case 8364:
                    return "MESSENGER_MSYS_THREAD_LOAD";
                case 8423:
                    return "MESSENGER_MESSAGE_SEND_EXPERIENCE_V2";
                case 8868:
                    return "MESSENGER_THREAD_LIST_LAYOUT";
                case 8907:
                    return "MESSENGER_MESSAGE_SEND_EXPERIENCE_MSYS";
                case 9376:
                    return "MESSENGER_THREADVIEW_OBSERVER";
                case 9391:
                    return "MESSENGER_MESSENGER_COMPOSER_QPL_FUNNEL_TEST";
                case 9669:
                    return "MESSENGER_CONTACTS_RENDER";
                case 9932:
                    return "MESSENGER_MESSAGE_SEND_EXPERIENCE_FULL";
                case 10095:
                    return "MESSENGER_ACT_THREADLIST_TO_THREADVIEW";
                case 10127:
                    return "MESSENGER_WC_THREAD_LIST_LAYOUT_TO_DRAW";
                case 10647:
                    return "MESSENGER_CHATD_CONNECT";
                case 11410:
                    return "MESSENGER_THREAD_TRANSITION";
                case 11776:
                    return "MESSENGER_PEOPLE_TRAY_DATA_LOAD";
                case 11910:
                    return "MESSENGER_SEND_STATS";
                case 13341:
                    return "MESSENGER_THREADLIST_TO_THREADVIEW_WITH_ANIMATION";
                case 13443:
                    return "MESSENGER_PEOPLE_TRAY_LOAD";
                case 13659:
                    return "MESSENGER_CHANNEL_JOINING";
                case 14081:
                    return "MESSENGER_CHATD_DISCONNECT";
                case 14531:
                    return "MESSENGER_MSYS_ACCOUNT_SWITCH_LOGIN_COMPLETE";
                case 14985:
                    return "MESSENGER_BACKGROUND_PUSH_EFFICIENCY";
                case 15123:
                    return "MESSENGER_MSYS_ACCOUNT_SWITCH_START";
                case 15187:
                    return "MESSENGER_MSYS_ACCOUNT_SWITCH_LOGOUT_COMPLETE";
                case 15418:
                    return "MESSENGER_THREAD_VIEW_DISPLAY_ICEBREAKERS";
                case 15509:
                    return "MESSENGER_CREATE_NEW_CHAT";
                case 15545:
                    return "MESSENGER_THREAD_LIST_ON_LOAD_MORE_THREADS";
                case 15783:
                    return "MESSENGER_ACT_MESSAGE_SEND_EXPERIENCE";
                case 15985:
                    return "MESSENGER_MKI_THREADLIST_TO_THREADVIEW";
                case 16004:
                    return "MESSENGER_THREAD_VIEW_DISPLAY_PROFILE_IMAGE";
                case 32510:
                    return "MESSENGER_COLD_START_BAREBONE";
                default:
                    switch (moduleInternalMarkerId) {
                        case 44:
                            return "MESSENGER_MAIN_ACTIVITY_CREATE";
                        case 45:
                            return "MESSENGER_HOME_CREATE_VIEW";
                        case 46:
                            return "MESSENGER_HOME_CREATE_VIEW_TO_ONACTIVITYCREATED";
                        case 47:
                            return "MESSENGER_HOME_ONACTIVITYCREATED";
                        default:
                            switch (moduleInternalMarkerId) {
                                case RFC3986Utils.ASCII_EQUALS /* 61 */:
                                    return "MESSENGER_LOCAL_MEDIA_LOAD";
                                case Elf64_Ehdr.e_shstrndx /* 62 */:
                                    return "MESSENGER_CAMERA_PHOTO_PROCESSING";
                                case 63:
                                    return "MESSENGER_CAMERA_VIDEO_PROCESSING";
                                case 64:
                                    return "MESSENGER_CAMERA_EFFECT_PICKER_LOAD";
                                case RFC3986Utils.ASCII_UPPERCASE_A /* 65 */:
                                    return "MESSENGER_CAMERA_EFFECT_SEARCH";
                                case 66:
                                    return "MESSENGER_CAMERA_EFFECT_FETCH_CACHE";
                                case 67:
                                    return "MESSENGER_CAMERA_EFFECT_FETCH_NETWORK";
                                case 68:
                                    return "MESSENGER_CAMERA_EFFECT_APPLY";
                                default:
                                    switch (moduleInternalMarkerId) {
                                        case 75:
                                            return "MESSENGER_MEASURE_PASS";
                                        case 76:
                                            return "MESSENGER_LAYOUT_PASS";
                                        case 77:
                                            return "MESSENGER_DRAW_PASS";
                                        case 78:
                                            return "MESSENGER_UI_DATA_REFRESH";
                                        case 79:
                                            return "MESSENGER_COMPONENTS_REFRESH";
                                        default:
                                            switch (moduleInternalMarkerId) {
                                                case 81:
                                                    return "MESSENGER_THREAD_MESSAGES_SCROLL";
                                                case 82:
                                                    return "MESSENGER_MESSENGER_ANDROID_FETCH_THREADSUMMARY_PERF";
                                                case 83:
                                                    return "MESSENGER_MESSENGER_ANDROID_FETCH_MESSAGES_PERF";
                                                case 84:
                                                    return "MESSENGER_MESSENGER_ANDROID_FETCH_USERLIST_PERF";
                                                case 85:
                                                    return "MESSENGER_MESSENGER_ANDROID_FETCH_THREAD_WITHOUT_OPTIMIZATION";
                                                case RFC3986Utils.ASCII_UPPERCASE_V /* 86 */:
                                                    return "MESSENGER_MESSENGER_ANDROID_FETCH_THREAD_WITH_OPTIMIZATION";
                                                default:
                                                    return "UNDEFINED_QPL_EVENT";
                                            }
                                    }
                            }
                    }
            }
        }
        return "MESSENGER_CAMERA_EFFECT_PICKER_SECTION_LOAD";
    }
}
