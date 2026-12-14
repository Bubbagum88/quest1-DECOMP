package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MsiteImprovementTest {
    public static final int ENTIRE_WIZARD_FLOW = 515124299;
    public static final int FULL_WIZARD_FUNNEL = 515123237;
    public static final short MODULE_ID = 7860;
    public static final int OPEN_ADD_PM_WIZARD_MSITE = 515126094;
    public static final int THIRD_PARTY_MUTATION_CALLS_TIME = 515118934;
    public static final int WIZARD_LOAD_ONE_STATE = 515121856;
    public static final int WIZARD_STATE_TO_STATE = 515122195;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5974) {
            return "MSITE_IMPROVEMENT_TEST_THIRD_PARTY_MUTATION_CALLS_TIME";
        }
        if (moduleInternalMarkerId == 8896) {
            return "MSITE_IMPROVEMENT_TEST_WIZARD_LOAD_ONE_STATE";
        }
        if (moduleInternalMarkerId == 9235) {
            return "MSITE_IMPROVEMENT_TEST_WIZARD_STATE_TO_STATE";
        }
        if (moduleInternalMarkerId == 10277) {
            return "MSITE_IMPROVEMENT_TEST_FULL_WIZARD_FUNNEL";
        }
        if (moduleInternalMarkerId == 11339) {
            return "MSITE_IMPROVEMENT_TEST_ENTIRE_WIZARD_FLOW";
        }
        if (moduleInternalMarkerId == 13134) {
            return "MSITE_IMPROVEMENT_TEST_OPEN_ADD_PM_WIZARD_MSITE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
