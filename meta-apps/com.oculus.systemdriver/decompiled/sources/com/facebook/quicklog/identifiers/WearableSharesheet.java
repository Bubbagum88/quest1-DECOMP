package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableSharesheet {
    public static final int APP_START = 484519264;
    public static final short MODULE_ID = 7393;
    public static final int SHARESHEET_CONTACT_ROW_SCROLL_PERF = 484514031;
    public static final int SHARESHEET_FB_GROUPS_PICKER_SCROLL_PERF = 484514834;
    public static final int SHARESHEET_LOAD_STORIES_TARGETS = 484516346;
    public static final int SHARESHEET_LOAD_TOP_CONTACTS = 484509214;
    public static final int SHARESHEET_MAIN_SCROLL_PERF = 484517333;
    public static final int SHARESHEET_PEOPLE_WIDGET_LAUNCH_THREAD = 484508949;
    public static final int SHARESHEET_PEOPLE_WIDGET_REMOVED = 484519128;
    public static final int SHARESHEET_PEOPLE_WIDGET_SETUP_CANCELED = 484519651;
    public static final int SHARESHEET_PEOPLE_WIDGET_SETUP_COMPLETED = 484510222;
    public static final int SHARESHEET_PEOPLE_WIDGET_SETUP_FAILED = 484513375;
    public static final int SHARESHEET_STORY_PICKER_SCROLL_PERF = 484516456;
    public static final int SHARESHEET_STORY_TARGET_CACHE = 484516011;
    public static final int SHARESHEET_UPDATE_STORY_TARGETS = 484519611;
    public static final int STORY_TARGET_FETCH_PROFILE_INFO = 484523237;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1301:
                return "WEARABLE_SHARESHEET_SHARESHEET_PEOPLE_WIDGET_LAUNCH_THREAD";
            case 1566:
                return "WEARABLE_SHARESHEET_SHARESHEET_LOAD_TOP_CONTACTS";
            case 2574:
                return "WEARABLE_SHARESHEET_SHARESHEET_PEOPLE_WIDGET_SETUP_COMPLETED";
            case 5727:
                return "WEARABLE_SHARESHEET_SHARESHEET_PEOPLE_WIDGET_SETUP_FAILED";
            case 6383:
                return "WEARABLE_SHARESHEET_SHARESHEET_CONTACT_ROW_SCROLL_PERF";
            case 7186:
                return "WEARABLE_SHARESHEET_SHARESHEET_FB_GROUPS_PICKER_SCROLL_PERF";
            case 8363:
                return "WEARABLE_SHARESHEET_SHARESHEET_STORY_TARGET_CACHE";
            case 8698:
                return "WEARABLE_SHARESHEET_SHARESHEET_LOAD_STORIES_TARGETS";
            case 8808:
                return "WEARABLE_SHARESHEET_SHARESHEET_STORY_PICKER_SCROLL_PERF";
            case 9685:
                return "WEARABLE_SHARESHEET_SHARESHEET_MAIN_SCROLL_PERF";
            case 11480:
                return "WEARABLE_SHARESHEET_SHARESHEET_PEOPLE_WIDGET_REMOVED";
            case 11616:
                return "WEARABLE_SHARESHEET_APP_START";
            case 11963:
                return "WEARABLE_SHARESHEET_SHARESHEET_UPDATE_STORY_TARGETS";
            case 12003:
                return "WEARABLE_SHARESHEET_SHARESHEET_PEOPLE_WIDGET_SETUP_CANCELED";
            case 15589:
                return "WEARABLE_SHARESHEET_STORY_TARGET_FETCH_PROFILE_INFO";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
