package com.facebook.privacy.e2ee.backupaccountmanager;

/* loaded from: classes.dex */
public class VestaAccountChangePinInput {
    private final String mClientId;
    private final byte mMaxLoginAttemptOrZero;
    private final String mNewPin;
    private final String mOldPin;
    private final String mProductUseCase;
    private final String mUserMetaData;

    public VestaAccountChangePinInput(String str, String str2, String str3, String str4) {
        this(str, str2, str3, str4, (byte) 0, null);
    }

    public VestaAccountChangePinInput(String str, String str2, String str3, String str4, byte b) {
        this(str, str2, str3, str4, b, null);
    }

    public VestaAccountChangePinInput(String str, String str2, String str3, String str4, byte b, String str5) {
        this.mClientId = str;
        this.mProductUseCase = str2;
        this.mOldPin = str3;
        this.mNewPin = str4;
        this.mMaxLoginAttemptOrZero = b;
        this.mUserMetaData = str5;
    }

    public String getClientId() {
        return this.mClientId;
    }

    public String getProductUseCase() {
        return this.mProductUseCase;
    }

    public String getOldPin() {
        return this.mOldPin;
    }

    public String getNewPin() {
        return this.mNewPin;
    }

    public byte getMaxLoginAttemptOrZero() {
        return this.mMaxLoginAttemptOrZero;
    }

    public String getUserMetaData() {
        return this.mUserMetaData;
    }
}
