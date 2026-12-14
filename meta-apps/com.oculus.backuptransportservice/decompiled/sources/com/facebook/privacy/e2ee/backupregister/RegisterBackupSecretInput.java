package com.facebook.privacy.e2ee.backupregister;

/* loaded from: classes.dex */
public class RegisterBackupSecretInput {
    private final String mClientId;
    private final byte mMaxLoginAttemptOrZero;
    private final String mPin;
    private final String mProductUseCase;
    private final String mUserMetaData;

    public RegisterBackupSecretInput(String str, String str2, String str3, String str4) {
        this(str, str2, str3, (byte) 0, str4);
    }

    public RegisterBackupSecretInput(String str, String str2, String str3) {
        this(str, str2, str3, (byte) 0, null);
    }

    public RegisterBackupSecretInput(String str, String str2, String str3, byte b, String str4) {
        this.mClientId = str2;
        this.mProductUseCase = str3;
        this.mPin = str;
        this.mMaxLoginAttemptOrZero = b;
        this.mUserMetaData = str4;
    }

    public RegisterBackupSecretInput(String str, String str2, String str3, byte b) {
        this.mClientId = str2;
        this.mProductUseCase = str3;
        this.mPin = str;
        this.mMaxLoginAttemptOrZero = b;
        this.mUserMetaData = null;
    }

    public String getClientId() {
        return this.mClientId;
    }

    public String getProductUseCase() {
        return this.mProductUseCase;
    }

    public String getPin() {
        return this.mPin;
    }

    public byte getMaxLoginAttemptOrZero() {
        return this.mMaxLoginAttemptOrZero;
    }

    public String getUserMetaData() {
        return this.mUserMetaData;
    }
}
