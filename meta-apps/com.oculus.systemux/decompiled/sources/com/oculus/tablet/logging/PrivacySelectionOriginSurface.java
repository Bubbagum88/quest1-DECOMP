package com.oculus.tablet.logging;

/* loaded from: classes.dex */
public enum PrivacySelectionOriginSurface {
    PRIVACY_SETTING_PAGE("privacy_setting_page");

    private final String mTelemetryValue;

    PrivacySelectionOriginSurface(String str) {
        this.mTelemetryValue = str;
    }

    public String getTelemetryValue() {
        return this.mTelemetryValue;
    }
}
