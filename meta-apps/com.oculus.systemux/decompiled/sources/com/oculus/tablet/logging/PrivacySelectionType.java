package com.oculus.tablet.logging;

/* loaded from: classes.dex */
public enum PrivacySelectionType {
    NONESSENTIAL("nonessential");

    private final String mTelemetryValue;

    PrivacySelectionType(String str) {
        this.mTelemetryValue = str;
    }

    public String getTelemetryValue() {
        return this.mTelemetryValue;
    }
}
