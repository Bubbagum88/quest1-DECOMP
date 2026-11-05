package com.oculus.accountcenter.auth;

/* loaded from: classes2.dex */
public enum AccountCenterAccount {
    FB("com.facebook.sso"),
    FB_LINK("com.facebook"),
    FB_CONNECTED_EXPERIENCE("com.facebook.sso"),
    OC("com.oculus");

    private final String mAccountType;

    AccountCenterAccount(String str) {
        this.mAccountType = str;
    }

    public String getAccountType() {
        return this.mAccountType;
    }
}
