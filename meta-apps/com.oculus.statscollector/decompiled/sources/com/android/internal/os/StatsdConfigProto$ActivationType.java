package com.android.internal.os;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum StatsdConfigProto$ActivationType implements Internal.EnumLite {
    ACTIVATION_TYPE_UNKNOWN(0),
    ACTIVATE_IMMEDIATELY(1),
    ACTIVATE_ON_BOOT(2);

    private static final Internal.EnumLiteMap<StatsdConfigProto$ActivationType> internalValueMap = new Internal.EnumLiteMap<StatsdConfigProto$ActivationType>() { // from class: com.android.internal.os.StatsdConfigProto$ActivationType.1
    };
    private final int value;

    public static StatsdConfigProto$ActivationType forNumber(int i) {
        if (i == 0) {
            return ACTIVATION_TYPE_UNKNOWN;
        }
        if (i == 1) {
            return ACTIVATE_IMMEDIATELY;
        }
        if (i != 2) {
            return null;
        }
        return ACTIVATE_ON_BOOT;
    }

    StatsdConfigProto$ActivationType(int i) {
        this.value = i;
    }
}
