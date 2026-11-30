package com.facebook.video.heroplayer.common.oculus;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum DrmProxyResponseFormat {
    BYTECODE("bytecode", "BYTECODE"),
    JSON("json", "JSON"),
    STRING("string", "STRING");

    public final String key;
    public final String value;

    DrmProxyResponseFormat(String str, String str2) {
        this.key = str;
        this.value = str2;
    }

    public static DrmProxyResponseFormat getDrmProxyResponseFormatFromString(String str) {
        if (str == null) {
            return BYTECODE;
        }
        for (DrmProxyResponseFormat drmProxyResponseFormat : values()) {
            if (drmProxyResponseFormat.key.equalsIgnoreCase(str)) {
                return drmProxyResponseFormat;
            }
        }
        return BYTECODE;
    }

    @Override // java.lang.Enum
    public final String toString() {
        return this.key;
    }
}
