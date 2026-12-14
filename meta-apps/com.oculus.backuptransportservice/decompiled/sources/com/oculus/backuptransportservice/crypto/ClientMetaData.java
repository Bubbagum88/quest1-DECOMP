package com.oculus.backuptransportservice.crypto;

import com.google.gson.annotations.Since;

/* loaded from: classes.dex */
public class ClientMetaData {
    public static final String CUSTOM_PIN_VERSION_V1 = "v1";
    public static final double VERSION_1_0 = 1.0d;

    @Since(VERSION_1_0)
    private String customPinVersion;

    public String getCustomPinVersion() {
        return this.customPinVersion;
    }

    public void setCustomPinVersion(String str) {
        this.customPinVersion = str;
    }
}
