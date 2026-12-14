package com.android.internal.os;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum StatsdConfigProto$LogicalOperation implements Internal.EnumLite {
    LOGICAL_OPERATION_UNSPECIFIED(0),
    AND(1),
    OR(2),
    NOT(3),
    NAND(4),
    NOR(5);

    private static final Internal.EnumLiteMap<StatsdConfigProto$LogicalOperation> internalValueMap = new Internal.EnumLiteMap<StatsdConfigProto$LogicalOperation>() { // from class: com.android.internal.os.StatsdConfigProto$LogicalOperation.1
    };
    private final int value;

    public static StatsdConfigProto$LogicalOperation forNumber(int i) {
        if (i == 0) {
            return LOGICAL_OPERATION_UNSPECIFIED;
        }
        if (i == 1) {
            return AND;
        }
        if (i == 2) {
            return OR;
        }
        if (i == 3) {
            return NOT;
        }
        if (i == 4) {
            return NAND;
        }
        if (i != 5) {
            return null;
        }
        return NOR;
    }

    StatsdConfigProto$LogicalOperation(int i) {
        this.value = i;
    }
}
