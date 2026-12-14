package com.oculus.deviceconfigclient;

/* loaded from: classes2.dex */
public class DebugOnlyValueInfo {
    public final String mConfigParamName;
    public final Object mDeviceWideCachedValue;
    public final boolean mIsSessionless;
    public final String mLoggingId;
    public final String mMCValueSource;
    public final Object mMobileConfigServiceValue;
    public Object mOverriddenValue;
    public int mValueType;

    public class Builder {
        public String mConfigParamName = "";
        public Object mDeviceWideCachedValue = null;
        public Object mMobileConfigServiceValue = null;
        public Object mOverriddenValue = null;
        public String mLoggingId = "";
        public boolean mIsSessionless = false;
        public String mMCValueSource = "";
        public int mValueType = 0;
    }
}
