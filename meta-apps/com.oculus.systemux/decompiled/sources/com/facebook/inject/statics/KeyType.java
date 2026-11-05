package com.facebook.inject.statics;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.Constants;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum KeyType {
    NONE("none"),
    STRING(Constants.STRING_TYPE_JSON_VALUE),
    INT("integer");

    public static final int DEFAULT_INT_KEY = Integer.MIN_VALUE;
    public static final String DEFAULT_STRING_KEY = "_UL_NONE";
    private final String value;

    KeyType(String str) {
        this.value = str;
    }

    public String getValue() {
        return this.value;
    }
}
