package com.oculus.deviceconfigservice;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum DeviceConfigSharedPreferencesNames {
    OVERRIDDEN_VALUE("overridden_value_pref"),
    VALUE_SOURCE("value_source_pref");

    public final String mKey;

    DeviceConfigSharedPreferencesNames(String str) {
        this.mKey = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mKey;
    }
}
