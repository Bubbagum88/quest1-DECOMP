package com.facebook.mobileconfig.factory;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum ExposureType {
    AUTO_EXPOSURE("auto"),
    MANUAL_EXPOSURE("man");

    private String mValue;

    ExposureType(String val) {
        this.mValue = val;
    }

    public String getValue() {
        return this.mValue;
    }

    @Override // java.lang.Enum
    public String toString() {
        return getValue();
    }
}
