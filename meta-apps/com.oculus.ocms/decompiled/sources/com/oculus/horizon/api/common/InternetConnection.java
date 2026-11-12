package com.oculus.horizon.api.common;

import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public enum InternetConnection {
    REQUIRED("REQUIRED"),
    NOT_REQUIRED("NOT_REQUIRED"),
    REQUIRED_FOR_DOWNLOAD("REQUIRED_FOR_DOWNLOAD");

    public final String graphQLName;

    @Nullable
    public static InternetConnection fromString(String str) {
        if (str != null) {
            for (InternetConnection internetConnection : values()) {
                if (str.equalsIgnoreCase(internetConnection.graphQLName)) {
                    return internetConnection;
                }
            }
        }
        return null;
    }

    InternetConnection(String str) {
        this.graphQLName = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.graphQLName;
    }
}
