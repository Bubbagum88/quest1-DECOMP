package com.oculus.tablet.logging;

/* loaded from: classes2.dex */
public enum PrivacySelectionType {
    NONESSENTIAL("nonessential");

    public final String mTelemetryValue;

    public String getTelemetryValue() {
        return this.mTelemetryValue;
    }

    PrivacySelectionType(String str) {
        this.mTelemetryValue = str;
    }
}
