package com.oculus.memorypressure;

/* loaded from: classes.dex */
public enum MemoryPressure {
    Unknown(-1, "unknown"),
    None(0, "none"),
    Some(1, "some"),
    Critical(3, "critical");

    private final int mEnumVal;
    private final String mStringVal;

    MemoryPressure(int i, String str) {
        this.mEnumVal = i;
        this.mStringVal = str;
    }

    public final int enumValue() {
        return this.mEnumVal;
    }

    public final String stringVal() {
        return this.mStringVal;
    }

    public static MemoryPressure fromMemoryPressureValue(float f) {
        if (f == 0.0f) {
            return None;
        }
        if (f >= 1.0f) {
            return Critical;
        }
        if (f < 0.0f) {
            return Unknown;
        }
        return Some;
    }
}
