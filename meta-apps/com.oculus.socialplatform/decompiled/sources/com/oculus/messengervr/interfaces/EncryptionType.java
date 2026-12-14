package com.oculus.messengervr.interfaces;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum EncryptionType {
    OPEN("OPEN"),
    E2EE("E2EE"),
    UNSUPPORTED("UNSUPPORTED");

    public final String mValue;

    EncryptionType(String str) {
        this.mValue = str;
    }

    public static EncryptionType fromString(@Nullable String str) {
        for (EncryptionType encryptionType : values()) {
            if (encryptionType.mValue.equals(str)) {
                return encryptionType;
            }
        }
        return UNSUPPORTED;
    }
}
