package com.oculus.presence.systems.authmanager;

/* loaded from: classes2.dex */
public enum AuthTokenType {
    USER_ID("user_id"),
    ACCESS_TOKEN(""),
    DEVICE_SCOPED_ACCESS_TOKEN("dsat");

    public final String mName;

    AuthTokenType(String str) {
        this.mName = str;
    }
}
