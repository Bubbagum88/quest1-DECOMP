package com.facebook.advancedcryptotransport.model;

/* loaded from: classes2.dex */
public interface IdentityInfoSpec {
    String getDeviceId();

    String getDeviceName();

    Long getFirstSeenTimestampMs();

    Boolean getIsCurrentDevice();

    String getPublicIdentityKey();
}
