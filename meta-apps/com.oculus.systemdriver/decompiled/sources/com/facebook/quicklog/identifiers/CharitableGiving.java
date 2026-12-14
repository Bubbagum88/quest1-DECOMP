package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CharitableGiving {
    public static final int FUNDRAISER_DONATE_ECP_CONTINUE_TTRC = 13118329;
    public static final int FUNDRAISER_DONATION_ECP_NT_TTRC = 13118108;
    public static final int FUNDRAISER_DONATION_ECP_OPTIMIZATION_NT_TTRC = 13118682;
    public static final int FUNDRAISER_HUB_CREATE_RN_TTI = 13107203;
    public static final int FUNDRAISER_HUB_NT_TTI = 13118654;
    public static final int FUNDRAISER_HUB_RN_TTI = 13107202;
    public static final short MODULE_ID = 200;
    public static final int NONPROFIT_SELECTOR_RN_TTI = 13107201;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CHARITABLE_GIVING_NONPROFIT_SELECTOR_RN_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "CHARITABLE_GIVING_FUNDRAISER_HUB_RN_TTI";
        }
        if (moduleInternalMarkerId == 3) {
            return "CHARITABLE_GIVING_FUNDRAISER_HUB_CREATE_RN_TTI";
        }
        if (moduleInternalMarkerId == 10908) {
            return "CHARITABLE_GIVING_FUNDRAISER_DONATION_ECP_NT_TTRC";
        }
        if (moduleInternalMarkerId == 11129) {
            return "CHARITABLE_GIVING_FUNDRAISER_DONATE_ECP_CONTINUE_TTRC";
        }
        if (moduleInternalMarkerId == 11454) {
            return "CHARITABLE_GIVING_FUNDRAISER_HUB_NT_TTI";
        }
        if (moduleInternalMarkerId == 11482) {
            return "CHARITABLE_GIVING_FUNDRAISER_DONATION_ECP_OPTIMIZATION_NT_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
