package com.facebook.advancedcryptotransport.model;

import X.AnonymousClass001;
import X.C02591Ed;

/* loaded from: classes2.dex */
public class IdentityInfo implements IdentityInfoSpec {
    public final String mDeviceId;
    public final String mDeviceName;
    public final Long mFirstSeenTimestampMs;
    public final Boolean mIsCurrentDevice;
    public final String mPublicIdentityKey;

    public final class Builder {
        public String mDeviceId;
        public String mDeviceName;
        public Long mFirstSeenTimestampMs;
        public Boolean mIsCurrentDevice;
        public String mPublicIdentityKey;

        public IdentityInfo build() {
            return new IdentityInfo(this);
        }

        public Builder setDeviceId(String str) {
            this.mDeviceId = str;
            C02591Ed.A00(str, "deviceId");
            return this;
        }

        public Builder setFirstSeenTimestampMs(Long l) {
            this.mFirstSeenTimestampMs = l;
            C02591Ed.A00(l, "firstSeenTimestampMs");
            return this;
        }

        public Builder setIsCurrentDevice(Boolean bool) {
            this.mIsCurrentDevice = bool;
            C02591Ed.A00(bool, "isCurrentDevice");
            return this;
        }

        public Builder setPublicIdentityKey(String str) {
            this.mPublicIdentityKey = str;
            C02591Ed.A00(str, "publicIdentityKey");
            return this;
        }

        public Builder(IdentityInfoSpec identityInfoSpec) {
            if (identityInfoSpec == null) {
                throw null;
            }
            if (!(identityInfoSpec instanceof IdentityInfo)) {
                setDeviceId(identityInfoSpec.getDeviceId());
                this.mDeviceName = identityInfoSpec.getDeviceName();
                setFirstSeenTimestampMs(identityInfoSpec.getFirstSeenTimestampMs());
                setIsCurrentDevice(identityInfoSpec.getIsCurrentDevice());
                setPublicIdentityKey(identityInfoSpec.getPublicIdentityKey());
                return;
            }
            IdentityInfo identityInfo = (IdentityInfo) identityInfoSpec;
            this.mDeviceId = identityInfo.mDeviceId;
            this.mDeviceName = identityInfo.mDeviceName;
            this.mFirstSeenTimestampMs = identityInfo.mFirstSeenTimestampMs;
            this.mIsCurrentDevice = identityInfo.mIsCurrentDevice;
            this.mPublicIdentityKey = identityInfo.mPublicIdentityKey;
        }

        public Builder setDeviceName(String str) {
            this.mDeviceName = str;
            return this;
        }

        public Builder() {
            this.mDeviceId = "";
            this.mFirstSeenTimestampMs = 0L;
            this.mIsCurrentDevice = Boolean.FALSE;
            this.mPublicIdentityKey = "";
        }
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof IdentityInfo) {
                IdentityInfo identityInfo = (IdentityInfo) obj;
                if (!C02591Ed.A01(this.mDeviceId, identityInfo.mDeviceId) || !C02591Ed.A01(this.mDeviceName, identityInfo.mDeviceName) || !C02591Ed.A01(this.mFirstSeenTimestampMs, identityInfo.mFirstSeenTimestampMs) || !C02591Ed.A01(this.mIsCurrentDevice, identityInfo.mIsCurrentDevice) || !C02591Ed.A01(this.mPublicIdentityKey, identityInfo.mPublicIdentityKey)) {
                }
            }
            return false;
        }
        return true;
    }

    public static Builder builderFrom(IdentityInfoSpec identityInfoSpec) {
        return new Builder(identityInfoSpec);
    }

    public static Builder builderFromOrNew(IdentityInfoSpec identityInfoSpec) {
        return identityInfoSpec != null ? new Builder(identityInfoSpec) : new Builder();
    }

    public static Builder newBuilder() {
        return new Builder();
    }

    public static Builder newCompleteObjectBuilderForUnitTestsOnly() {
        Builder builder = new Builder();
        builder.setDeviceId("deviceId");
        builder.mDeviceName = "deviceName";
        builder.setFirstSeenTimestampMs(2L);
        builder.setIsCurrentDevice(true);
        builder.setPublicIdentityKey("publicIdentityKey");
        return builder;
    }

    @Override // com.facebook.advancedcryptotransport.model.IdentityInfoSpec
    public String getDeviceId() {
        return this.mDeviceId;
    }

    @Override // com.facebook.advancedcryptotransport.model.IdentityInfoSpec
    public String getDeviceName() {
        return this.mDeviceName;
    }

    @Override // com.facebook.advancedcryptotransport.model.IdentityInfoSpec
    public Long getFirstSeenTimestampMs() {
        return this.mFirstSeenTimestampMs;
    }

    @Override // com.facebook.advancedcryptotransport.model.IdentityInfoSpec
    public Boolean getIsCurrentDevice() {
        return this.mIsCurrentDevice;
    }

    @Override // com.facebook.advancedcryptotransport.model.IdentityInfoSpec
    public String getPublicIdentityKey() {
        return this.mPublicIdentityKey;
    }

    public int hashCode() {
        return ((((((((AnonymousClass001.A06(this.mDeviceId) + 31) * 31) + AnonymousClass001.A06(this.mDeviceName)) * 31) + AnonymousClass001.A06(this.mFirstSeenTimestampMs)) * 31) + AnonymousClass001.A06(this.mIsCurrentDevice)) * 31) + AnonymousClass001.A06(this.mPublicIdentityKey);
    }

    public IdentityInfo(Builder builder) {
        String str = builder.mDeviceId;
        C02591Ed.A00(str, "deviceId");
        this.mDeviceId = str;
        this.mDeviceName = builder.mDeviceName;
        Long l = builder.mFirstSeenTimestampMs;
        C02591Ed.A00(l, "firstSeenTimestampMs");
        this.mFirstSeenTimestampMs = l;
        Boolean bool = builder.mIsCurrentDevice;
        C02591Ed.A00(bool, "isCurrentDevice");
        this.mIsCurrentDevice = bool;
        String str2 = builder.mPublicIdentityKey;
        C02591Ed.A00(str2, "publicIdentityKey");
        this.mPublicIdentityKey = str2;
    }
}
