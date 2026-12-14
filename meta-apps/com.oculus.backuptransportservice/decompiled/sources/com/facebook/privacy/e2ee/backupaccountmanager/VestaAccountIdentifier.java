package com.facebook.privacy.e2ee.backupaccountmanager;

/* loaded from: classes.dex */
public class VestaAccountIdentifier {
    private final String mClientId;
    private final String mProductUseCase;

    public VestaAccountIdentifier(String str, String str2) {
        this.mClientId = str;
        this.mProductUseCase = str2;
    }

    public String getClientId() {
        return this.mClientId;
    }

    public String getProductUseCase() {
        return this.mProductUseCase;
    }
}
