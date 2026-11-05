package com.oculus.common.controllers;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum ControllerKey {
    A(0),
    B(1),
    X(2),
    Y(3),
    LT(4),
    RT(5),
    LG(6),
    RG(7),
    MENU(8),
    OCULUS(9),
    LS(10),
    RS(11);

    private static final Map<Integer, ControllerKey> mValueToEnumMap = new HashMap();
    private final int mValue;

    static {
        for (ControllerKey controllerKey : values()) {
            mValueToEnumMap.put(Integer.valueOf(controllerKey.getValue()), controllerKey);
        }
    }

    ControllerKey(int i) {
        this.mValue = i;
    }

    public int getValue() {
        return this.mValue;
    }

    @Nullable
    public static ControllerKey getKey(int i) {
        return mValueToEnumMap.getOrDefault(Integer.valueOf(i), null);
    }
}
