package com.oculus.horizon.api.fbconnect;

import com.google.common.base.Platform;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public enum FBFriendPolicy {
    AUTO_FRIEND("AUTO_FRIEND"),
    IGNORE_FRIEND("IGNORE_FRIEND");

    public final String value;

    FBFriendPolicy(String str) {
        this.value = str;
    }

    @Nullable
    public static FBFriendPolicy fromString(String str) {
        if (!Platform.stringIsNullOrEmpty(str)) {
            for (FBFriendPolicy fBFriendPolicy : values()) {
                if (str.equals(fBFriendPolicy.value)) {
                    return fBFriendPolicy;
                }
            }
        }
        return null;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.value;
    }
}
