package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpWwwRaiseHand {
    public static final int LOWER_ALL_HANDS = 989475628;
    public static final int LOWER_HAND = 989473313;
    public static final int LOWER_OTHER_HAND = 989469703;
    public static final int LOWER_RAISED_HAND_IMPRESSION = 989466909;
    public static final int LOWER_RAISE_HAND_REMINDER = 989469975;
    public static final short MODULE_ID = 15098;
    public static final int RAISE_HAND = 989468398;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4381) {
            return "RP_WWW_RAISE_HAND_LOWER_RAISED_HAND_IMPRESSION";
        }
        if (moduleInternalMarkerId == 5870) {
            return "RP_WWW_RAISE_HAND_RAISE_HAND";
        }
        if (moduleInternalMarkerId == 7175) {
            return "RP_WWW_RAISE_HAND_LOWER_OTHER_HAND";
        }
        if (moduleInternalMarkerId == 7447) {
            return "RP_WWW_RAISE_HAND_LOWER_RAISE_HAND_REMINDER";
        }
        if (moduleInternalMarkerId == 10785) {
            return "RP_WWW_RAISE_HAND_LOWER_HAND";
        }
        if (moduleInternalMarkerId == 13100) {
            return "RP_WWW_RAISE_HAND_LOWER_ALL_HANDS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
