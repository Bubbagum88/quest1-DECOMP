package com.oculus.horizon.linkedaccounts.model;

import com.google.common.base.Platform;
import com.oculus.graphql.oculus.calls.VRProfileType;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public enum ServiceProvider {
    DROPBOX("DROPBOX"),
    FACEBOOK(VRProfileType.FACEBOOK),
    GOOGLE("GOOGLE"),
    INSTAGRAM("INSTAGRAM"),
    REMOTE_MEDIA("REMOTE_MEDIA"),
    UNKNOWN("");

    public final String mName;

    ServiceProvider(String str) {
        this.mName = str;
    }

    public static ServiceProvider fromString(@Nullable String str) {
        if (!Platform.stringIsNullOrEmpty(str)) {
            for (ServiceProvider serviceProvider : values()) {
                if (serviceProvider.mName.equalsIgnoreCase(str)) {
                    return serviceProvider;
                }
            }
        }
        return UNKNOWN;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mName;
    }
}
