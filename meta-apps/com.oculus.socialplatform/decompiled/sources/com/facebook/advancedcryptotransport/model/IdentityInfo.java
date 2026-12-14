package com.facebook.advancedcryptotransport.model;

import com.facebook.redex.annotations.ImmutableGetter;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1m6;

@Immutable
/* loaded from: classes2.dex */
public class IdentityInfo implements IdentityInfoSpec {
    public final String mDeviceId;

    @Nullable
    public final String mDeviceName;
    public final Long mFirstSeenTimestampMs;
    public final Boolean mIsCurrentDevice;
    public final String mPublicIdentityKey;

    public static final class Builder {
        public String mDeviceId;

        @Nullable
        public String mDeviceName;
        public Long mFirstSeenTimestampMs;
        public Boolean mIsCurrentDevice;
        public String mPublicIdentityKey;

        public IdentityInfo build() {
            return new IdentityInfo(this);
        }

        public Builder setDeviceId(String str) {
            this.mDeviceId = str;
            C1m6.A00(str, "deviceId");
            return this;
        }

        public Builder setDeviceName(@Nullable String str) {
            this.mDeviceName = str;
            return this;
        }

        public Builder setFirstSeenTimestampMs(Long l) {
            this.mFirstSeenTimestampMs = l;
            C1m6.A00(l, "firstSeenTimestampMs");
            return this;
        }

        public Builder setIsCurrentDevice(Boolean bool) {
            this.mIsCurrentDevice = bool;
            C1m6.A00(bool, "isCurrentDevice");
            return this;
        }

        public Builder setPublicIdentityKey(String str) {
            this.mPublicIdentityKey = str;
            C1m6.A00(str, "publicIdentityKey");
            return this;
        }

        public Builder(IdentityInfoSpec identityInfoSpec) {
            if (identityInfoSpec instanceof IdentityInfo) {
                IdentityInfo identityInfo = (IdentityInfo) identityInfoSpec;
                this.mDeviceId = identityInfo.mDeviceId;
                this.mDeviceName = identityInfo.mDeviceName;
                this.mFirstSeenTimestampMs = identityInfo.mFirstSeenTimestampMs;
                this.mIsCurrentDevice = identityInfo.mIsCurrentDevice;
                this.mPublicIdentityKey = identityInfo.mPublicIdentityKey;
                return;
            }
            setDeviceId(identityInfoSpec.getDeviceId());
            this.mDeviceName = identityInfoSpec.getDeviceName();
            setFirstSeenTimestampMs(identityInfoSpec.getFirstSeenTimestampMs());
            setIsCurrentDevice(identityInfoSpec.getIsCurrentDevice());
            setPublicIdentityKey(identityInfoSpec.getPublicIdentityKey());
        }

        public Builder() {
            this.mDeviceId = "";
            this.mFirstSeenTimestampMs = C1Gd.A0b();
            this.mIsCurrentDevice = Boolean.FALSE;
            this.mPublicIdentityKey = "";
        }
    }

    public boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj instanceof IdentityInfo) {
                IdentityInfo identityInfo = (IdentityInfo) obj;
                if (!C1m6.A01(this.mDeviceId, identityInfo.mDeviceId) || !C1m6.A01(this.mDeviceName, identityInfo.mDeviceName) || !C1m6.A01(this.mFirstSeenTimestampMs, identityInfo.mFirstSeenTimestampMs) || !C1m6.A01(this.mIsCurrentDevice, identityInfo.mIsCurrentDevice) || !C1m6.A01(this.mPublicIdentityKey, identityInfo.mPublicIdentityKey)) {
                }
            }
            return false;
        }
        return true;
    }

    public static Builder builderFrom(IdentityInfoSpec identityInfoSpec) {
        return new Builder(identityInfoSpec);
    }

    public static Builder builderFromOrNew(@Nullable IdentityInfoSpec identityInfoSpec) {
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
        builder.setIsCurrentDevice(C1Gc.A0i());
        builder.setPublicIdentityKey("publicIdentityKey");
        return builder;
    }

    @Override // com.facebook.advancedcryptotransport.model.IdentityInfoSpec
    @ImmutableGetter
    public String getDeviceId() {
        return this.mDeviceId;
    }

    @Override // com.facebook.advancedcryptotransport.model.IdentityInfoSpec
    @ImmutableGetter
    @Nullable
    public String getDeviceName() {
        return this.mDeviceName;
    }

    @Override // com.facebook.advancedcryptotransport.model.IdentityInfoSpec
    @ImmutableGetter
    public Long getFirstSeenTimestampMs() {
        return this.mFirstSeenTimestampMs;
    }

    @Override // com.facebook.advancedcryptotransport.model.IdentityInfoSpec
    @ImmutableGetter
    public Boolean getIsCurrentDevice() {
        return this.mIsCurrentDevice;
    }

    @Override // com.facebook.advancedcryptotransport.model.IdentityInfoSpec
    @ImmutableGetter
    public String getPublicIdentityKey() {
        return this.mPublicIdentityKey;
    }

    public int hashCode() {
        return ((((((((AnonymousClass001.A03(this.mDeviceId) + 31) * 31) + AnonymousClass001.A03(this.mDeviceName)) * 31) + AnonymousClass001.A03(this.mFirstSeenTimestampMs)) * 31) + AnonymousClass001.A03(this.mIsCurrentDevice)) * 31) + AnonymousClass001.A03(this.mPublicIdentityKey);
    }

    public IdentityInfo(Builder builder) {
        String str = builder.mDeviceId;
        C1m6.A00(str, "deviceId");
        this.mDeviceId = str;
        this.mDeviceName = builder.mDeviceName;
        Long l = builder.mFirstSeenTimestampMs;
        C1m6.A00(l, "firstSeenTimestampMs");
        this.mFirstSeenTimestampMs = l;
        Boolean bool = builder.mIsCurrentDevice;
        C1m6.A00(bool, "isCurrentDevice");
        this.mIsCurrentDevice = bool;
        String str2 = builder.mPublicIdentityKey;
        C1m6.A00(str2, "publicIdentityKey");
        this.mPublicIdentityKey = str2;
    }
}
