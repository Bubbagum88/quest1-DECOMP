package com.facebook.privacy.e2ee.backuprestore;

/* loaded from: classes.dex */
public class RestoreBackupSecretInput {
    private final String mClientId;
    private final String mPin;
    private final String mProductUseCase;

    public RestoreBackupSecretInput(String str, String str2, String str3) {
        this.mPin = str;
        this.mClientId = str2;
        this.mProductUseCase = str3;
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
}
