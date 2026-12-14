package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WiktorkTest {
    public static final int ELENA_TEST_EVENT2 = 26805945;
    public static final int ELENA_TEST_EVENT3 = 26815067;
    public static final int HELLO_DARKNESS_MY_OLD_FRIEND = 26804236;
    public static final short MODULE_ID = 409;
    public static final int TEST123 = 26804232;
    public static final int TEST_EVENT = 26818099;
    public static final int WIKTORK_EVENT_TWOB = 26804226;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "hehe";
        }
        if (moduleInternalMarkerId == 8) {
            return "WIKTORK_TEST_TEST123";
        }
        if (moduleInternalMarkerId == 12) {
            return "WIKTORK_TEST_HELLO_DARKNESS_MY_OLD_FRIEND";
        }
        if (moduleInternalMarkerId == 1721) {
            return "WIKTORK_TEST_ELENA_TEST_EVENT2";
        }
        if (moduleInternalMarkerId == 10843) {
            return "WIKTORK_TEST_ELENA_TEST_EVENT3";
        }
        if (moduleInternalMarkerId == 13875) {
            return "WIKTORK_TEST_TEST_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
