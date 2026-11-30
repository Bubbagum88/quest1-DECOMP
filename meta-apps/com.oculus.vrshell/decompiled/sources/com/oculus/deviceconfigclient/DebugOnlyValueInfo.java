package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DebugOnlyValueInfo {
    public final String mConfigParamName;
    public final Object mDeviceWideCachedValue;
    private final boolean mIsSessionless;
    private final String mLoggingId;
    public final String mMCValueSource;
    public final Object mMobileConfigServiceValue;
    public Object mOverriddenValue;
    public int mValueType;

    /* synthetic */ DebugOnlyValueInfo(Builder builder, byte b) {
        this(builder);
    }

    private DebugOnlyValueInfo(Builder builder) {
        this.mConfigParamName = builder.mConfigParamName;
        this.mDeviceWideCachedValue = builder.mDeviceWideCachedValue;
        this.mMobileConfigServiceValue = builder.mMobileConfigServiceValue;
        this.mOverriddenValue = builder.mOverriddenValue;
        this.mLoggingId = builder.mLoggingId;
        this.mIsSessionless = builder.mIsSessionless;
        this.mMCValueSource = builder.mMCValueSource;
        this.mValueType = builder.mValueType;
    }

    public static class Builder {
        public String mConfigParamName = "";
        Object mDeviceWideCachedValue = null;
        Object mMobileConfigServiceValue = null;
        public Object mOverriddenValue = null;
        String mLoggingId = "";
        boolean mIsSessionless = false;
        String mMCValueSource = "";
        public int mValueType = 0;

        public final DebugOnlyValueInfo build() {
            return new DebugOnlyValueInfo(this, (byte) 0);
        }
    }
}
