package com.oculus.tablet.logging;

/* loaded from: classes2.dex */
public enum PrivacySelectionOriginSurface {
    PRIVACY_SETTING_PAGE("privacy_setting_page");

    public final String mTelemetryValue;

    public String getTelemetryValue() {
        return this.mTelemetryValue;
    }

    PrivacySelectionOriginSurface(String str) {
        this.mTelemetryValue = str;
    }
}
