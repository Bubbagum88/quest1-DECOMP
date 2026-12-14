package com.oculus.deviceconfigclient.debug.cache;

import com.facebook.debug.log.BLog;
import com.oculus.common.build.BuildConfig;
import com.oculus.deviceconfigclient.shared.Constants;

/* loaded from: classes.dex */
public class NoopDebugCache implements DebugCache {
    private static final String TAG = "DeviceConfigNoopCache";

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public String dumpToString() {
        return BuildConfig.PROVIDER_SUFFIX;
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public boolean putAndReturn(String str, Boolean bool, String str2) {
        debugLog(str, bool, str2, Constants.BOOLEAN_TYPE_JSON_VALUE);
        return bool.booleanValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public double putAndReturn(String str, Double d, String str2) {
        debugLog(str, d, str2, Constants.DOUBLE_TYPE_JSON_VALUE);
        return d.doubleValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public long putAndReturn(String str, Long l, String str2) {
        debugLog(str, l, str2, Constants.LONG_TYPE_JSON_VALUE);
        return l.longValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public String putAndReturn(String str, String str2, String str3) {
        debugLog(str, str2, str3, Constants.STRING_TYPE_JSON_VALUE);
        return str2;
    }

    private void debugLog(String str, Object obj, String str2, String str3) {
        BLog.d(TAG, "DeviceConfig GET(%s) : %s -> %s (%s)", str3, str, obj, str2);
    }
}
