package com.oculus.memorypressure;

import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import com.oculus.qplclient.Utils;

/* loaded from: classes2.dex */
public enum MemoryPressure {
    Unknown(-1, "unknown"),
    None(0, FriendRequestCancelRefValue.NONE),
    Some(1, "some"),
    Critical(3, "critical");

    public final int mEnumVal;
    public final String mStringVal;

    public static MemoryPressure fromMemoryPressureValue(float f) {
        return f == Utils.MEMORY_PRESSURE_0 ? None : f >= 1.0f ? Critical : f < Utils.MEMORY_PRESSURE_0 ? Unknown : Some;
    }

    public int enumValue() {
        return this.mEnumVal;
    }

    public String stringVal() {
        return this.mStringVal;
    }

    MemoryPressure(int i, String str) {
        this.mEnumVal = i;
        this.mStringVal = str;
    }
}
