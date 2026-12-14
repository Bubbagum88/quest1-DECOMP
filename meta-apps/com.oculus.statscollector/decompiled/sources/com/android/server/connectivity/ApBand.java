package com.android.server.connectivity;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ApBand implements Internal.EnumLite {
    AP_BAND_UNKNOWN(0),
    AP_BAND_2GHZ(1),
    AP_BAND_5GHZ(2);

    private static final Internal.EnumLiteMap<ApBand> internalValueMap = new Internal.EnumLiteMap<ApBand>() { // from class: com.android.server.connectivity.ApBand.1
    };
    private final int value;

    public static ApBand forNumber(int i) {
        if (i == 0) {
            return AP_BAND_UNKNOWN;
        }
        if (i == 1) {
            return AP_BAND_2GHZ;
        }
        if (i != 2) {
            return null;
        }
        return AP_BAND_5GHZ;
    }

    ApBand(int i) {
        this.value = i;
    }
}
