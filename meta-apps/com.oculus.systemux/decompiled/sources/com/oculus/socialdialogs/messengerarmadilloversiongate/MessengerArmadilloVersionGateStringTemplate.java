package com.oculus.socialdialogs.messengerarmadilloversiongate;

/* loaded from: classes.dex */
public class MessengerArmadilloVersionGateStringTemplate {
    private String mBody;
    private String mLearnMoreUrl;
    private String mPrimaryButton;
    private String mSecondaryButton;
    private String mTitle;

    public MessengerArmadilloVersionGateStringTemplate(String str, String str2, String str3, String str4, String str5) {
        this.mTitle = str;
        this.mBody = str2;
        this.mPrimaryButton = str3;
        this.mSecondaryButton = str4;
        this.mLearnMoreUrl = str5;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public String getBody() {
        return this.mBody;
    }

    public String getPrimaryButton() {
        return this.mPrimaryButton;
    }

    public String getSecondaryButton() {
        return this.mSecondaryButton;
    }

    public String getLearnMoreUrl() {
        return this.mLearnMoreUrl;
    }
}
