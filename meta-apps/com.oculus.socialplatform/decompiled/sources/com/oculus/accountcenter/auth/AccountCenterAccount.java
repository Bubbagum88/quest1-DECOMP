package com.oculus.accountcenter.auth;

/* loaded from: classes2.dex */
public enum AccountCenterAccount {
    FB("com.facebook.sso"),
    FB_LINK("com.facebook"),
    FB_CONNECTED_EXPERIENCE("com.facebook.sso"),
    OC("com.oculus");

    public final String mAccountType;

    public String getAccountType() {
        return this.mAccountType;
    }

    AccountCenterAccount(String str) {
        this.mAccountType = str;
    }
}
