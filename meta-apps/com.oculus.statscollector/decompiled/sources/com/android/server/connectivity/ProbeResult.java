package com.android.server.connectivity;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ProbeResult implements Internal.EnumLite {
    UNKNOWN(0),
    VALID(1),
    INVALID(2),
    PORTAL(3),
    PARTIAL(4);

    private static final Internal.EnumLiteMap<ProbeResult> internalValueMap = new Internal.EnumLiteMap<ProbeResult>() { // from class: com.android.server.connectivity.ProbeResult.1
    };
    private final int value;

    public static ProbeResult forNumber(int i) {
        if (i == 0) {
            return UNKNOWN;
        }
        if (i == 1) {
            return VALID;
        }
        if (i == 2) {
            return INVALID;
        }
        if (i == 3) {
            return PORTAL;
        }
        if (i != 4) {
            return null;
        }
        return PARTIAL;
    }

    ProbeResult(int i) {
        this.value = i;
    }
}
