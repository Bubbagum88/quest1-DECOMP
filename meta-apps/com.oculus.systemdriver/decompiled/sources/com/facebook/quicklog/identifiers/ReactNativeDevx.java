package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ReactNativeDevx {
    public static final int BUILD_BUCKFILES = 159779125;
    public static final int ESLINT_METRO = 159782401;
    public static final int JEST = 159792769;
    public static final int METRO_BUNDLING_REQUEST = 159782275;
    public static final int METRO_HMR = 159792942;
    public static final int METRO_STARTUP = 159785008;
    public static final int METRO_WAITING_FOR_INITIAL_BUNDLE = 159787288;
    public static final short MODULE_ID = 2438;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2357) {
            return "REACT_NATIVE_DEVX_BUILD_BUCKFILES";
        }
        if (moduleInternalMarkerId == 5507) {
            return "REACT_NATIVE_DEVX_METRO_BUNDLING_REQUEST";
        }
        if (moduleInternalMarkerId == 5633) {
            return "REACT_NATIVE_DEVX_ESLINT_METRO";
        }
        if (moduleInternalMarkerId == 8240) {
            return "REACT_NATIVE_DEVX_METRO_STARTUP";
        }
        if (moduleInternalMarkerId == 10520) {
            return "REACT_NATIVE_DEVX_METRO_WAITING_FOR_INITIAL_BUNDLE";
        }
        if (moduleInternalMarkerId == 16001) {
            return "REACT_NATIVE_DEVX_JEST";
        }
        if (moduleInternalMarkerId == 16174) {
            return "REACT_NATIVE_DEVX_METRO_HMR";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
