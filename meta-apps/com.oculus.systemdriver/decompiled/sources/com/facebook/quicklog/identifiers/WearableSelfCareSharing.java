package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableSelfCareSharing {
    public static final int CONTACTS_SHARING = 922092709;
    public static final int FBGROUPS_SHARING = 922095923;
    public static final int GROUPS_PICKER_LOAD = 922099084;
    public static final int GROUPS_PICKER_SEARCH_LOAD = 922099423;
    public static final short MODULE_ID = 14070;
    public static final int PREMADE_STORIES_ACTIVITY_LOAD_TIME = 922094287;
    public static final int PREMADE_STORIES_ACTIVITY_STICKER_SELECT_TIME = 922104521;
    public static final int PREMADE_STORIES_BREATHE_LOAD_TIME = 922099004;
    public static final int PREMADE_STORIES_WORKOUT_LOAD_TIME = 922097168;
    public static final int PREMADE_STORIES_WORKOUT_STICKER_SELECT_TIME = 922093368;
    public static final int PREMADE_STORY_LOAD_TIME = 922098893;
    public static final int RECAP_VIDEO_BUILD_COMPOSITION_DATA = 922107182;
    public static final int STORIES_SHARING = 922103351;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1189:
                return "WEARABLE_SELF_CARE_SHARING_CONTACTS_SHARING";
            case 1848:
                return "WEARABLE_SELF_CARE_SHARING_PREMADE_STORIES_WORKOUT_STICKER_SELECT_TIME";
            case 2767:
                return "WEARABLE_SELF_CARE_SHARING_PREMADE_STORIES_ACTIVITY_LOAD_TIME";
            case 4403:
                return "WEARABLE_SELF_CARE_SHARING_FBGROUPS_SHARING";
            case 5648:
                return "WEARABLE_SELF_CARE_SHARING_PREMADE_STORIES_WORKOUT_LOAD_TIME";
            case 7373:
                return "WEARABLE_SELF_CARE_SHARING_PREMADE_STORY_LOAD_TIME";
            case 7484:
                return "WEARABLE_SELF_CARE_SHARING_PREMADE_STORIES_BREATHE_LOAD_TIME";
            case 7564:
                return "WEARABLE_SELF_CARE_SHARING_GROUPS_PICKER_LOAD";
            case 7903:
                return "WEARABLE_SELF_CARE_SHARING_GROUPS_PICKER_SEARCH_LOAD";
            case 11831:
                return "WEARABLE_SELF_CARE_SHARING_STORIES_SHARING";
            case 13001:
                return "WEARABLE_SELF_CARE_SHARING_PREMADE_STORIES_ACTIVITY_STICKER_SELECT_TIME";
            case 15662:
                return "WEARABLE_SELF_CARE_SHARING_RECAP_VIDEO_BUILD_COMPOSITION_DATA";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
