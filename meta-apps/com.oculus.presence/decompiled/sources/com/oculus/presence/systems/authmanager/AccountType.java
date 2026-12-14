package com.oculus.presence.systems.authmanager;

/* loaded from: classes2.dex */
public enum AccountType {
    OCULUS("com.oculus"),
    FACEBOOK("com.facebook"),
    FACEBOOK_SSO("com.facebook.sso"),
    META("com.meta"),
    META_WORK("com.meta.work");

    public final String mName;

    AccountType(String str) {
        this.mName = str;
    }
}
