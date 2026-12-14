package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DebugOnlyValueInfo {
    public final String mConfigParamName;

    @Nullable
    public final Object mDeviceWideCachedValue;
    public final boolean mIsSessionless;
    public final String mLoggingId;
    public final String mMCValueSource;

    @Nullable
    public final Object mMobileConfigServiceValue;

    @Nullable
    public Object mOverriddenValue;
    public int mValueType;

    public static class Builder {
        public String mConfigParamName = "";

        @Nullable
        public Object mDeviceWideCachedValue = null;

        @Nullable
        public Object mMobileConfigServiceValue = null;

        @Nullable
        public Object mOverriddenValue = null;
        public String mLoggingId = "";
        public boolean mIsSessionless = false;
        public String mMCValueSource = "";
        public int mValueType = 0;

        public static Builder createDebugOnlyValueInfo() {
            return new Builder();
        }

        public DebugOnlyValueInfo build() {
            return new DebugOnlyValueInfo(this);
        }

        public Builder setConfigParamName(String str) {
            this.mConfigParamName = str;
            return this;
        }

        public Builder setDeviceWideCachedValue(@Nullable Object obj) {
            this.mDeviceWideCachedValue = obj;
            return this;
        }

        public Builder setIsSessionless(boolean z) {
            this.mIsSessionless = z;
            return this;
        }

        public Builder setLoggingId(String str) {
            this.mLoggingId = str;
            return this;
        }

        public Builder setMCValueSource(String str) {
            this.mMCValueSource = str;
            return this;
        }

        public Builder setMobileConfigServiceValue(@Nullable Object obj) {
            this.mMobileConfigServiceValue = obj;
            return this;
        }

        public Builder setOverriddenValue(@Nullable Object obj) {
            this.mOverriddenValue = obj;
            return this;
        }

        public Builder setValueType(int i) {
            this.mValueType = i;
            return this;
        }
    }

    public DebugOnlyValueInfo(Object obj, Object obj2, Object obj3, String str, String str2, String str3, int i, boolean z) {
        this.mConfigParamName = str;
        this.mDeviceWideCachedValue = obj;
        this.mMobileConfigServiceValue = obj2;
        this.mOverriddenValue = obj3;
        this.mLoggingId = str2;
        this.mIsSessionless = z;
        this.mMCValueSource = str3;
        this.mValueType = i;
    }

    public DebugOnlyValueInfo(Builder builder) {
        this.mConfigParamName = builder.mConfigParamName;
        this.mDeviceWideCachedValue = builder.mDeviceWideCachedValue;
        this.mMobileConfigServiceValue = builder.mMobileConfigServiceValue;
        this.mOverriddenValue = builder.mOverriddenValue;
        this.mLoggingId = builder.mLoggingId;
        this.mIsSessionless = builder.mIsSessionless;
        this.mMCValueSource = builder.mMCValueSource;
        this.mValueType = builder.mValueType;
    }

    public String getConfigParamName() {
        return this.mConfigParamName;
    }

    @Nullable
    public Object getDeviceWideCachedValue() {
        return this.mDeviceWideCachedValue;
    }

    public boolean getIsSessionless() {
        return this.mIsSessionless;
    }

    public String getLoggingId() {
        return this.mLoggingId;
    }

    public String getMCValueSource() {
        return this.mMCValueSource;
    }

    @Nullable
    public Object getMobileConfigServiceValue() {
        return this.mMobileConfigServiceValue;
    }

    @Nullable
    public Object getOverriddenValue() {
        return this.mOverriddenValue;
    }

    public int getValueType() {
        return this.mValueType;
    }
}
