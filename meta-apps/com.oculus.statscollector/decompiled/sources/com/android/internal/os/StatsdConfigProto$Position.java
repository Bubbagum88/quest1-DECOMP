package com.android.internal.os;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum StatsdConfigProto$Position implements Internal.EnumLite {
    POSITION_UNKNOWN(0),
    FIRST(1),
    LAST(2),
    ANY(3),
    ALL(4);

    private static final Internal.EnumLiteMap<StatsdConfigProto$Position> internalValueMap = new Internal.EnumLiteMap<StatsdConfigProto$Position>() { // from class: com.android.internal.os.StatsdConfigProto$Position.1
    };
    private final int value;

    public static StatsdConfigProto$Position forNumber(int i) {
        if (i == 0) {
            return POSITION_UNKNOWN;
        }
        if (i == 1) {
            return FIRST;
        }
        if (i == 2) {
            return LAST;
        }
        if (i == 3) {
            return ANY;
        }
        if (i != 4) {
            return null;
        }
        return ALL;
    }

    StatsdConfigProto$Position(int i) {
        this.value = i;
    }
}
