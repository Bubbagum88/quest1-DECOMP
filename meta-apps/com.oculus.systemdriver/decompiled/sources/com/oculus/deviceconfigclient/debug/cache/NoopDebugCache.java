package com.oculus.deviceconfigclient.debug.cache;

import com.facebook.debug.log.BLog;
import com.oculus.deviceconfigclient.shared.Constants;

/* loaded from: classes.dex */
public class NoopDebugCache implements DebugCache {
    private static final String TAG = "DeviceConfigNoopCache";

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public boolean putAndReturn(String paramName, Boolean value, String valueSource) {
        debugLog(paramName, value, valueSource, Constants.BOOLEAN_TYPE_JSON_VALUE);
        return value.booleanValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public double putAndReturn(String paramName, Double value, String valueSource) {
        debugLog(paramName, value, valueSource, Constants.DOUBLE_TYPE_JSON_VALUE);
        return value.doubleValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public long putAndReturn(String paramName, Long value, String valueSource) {
        debugLog(paramName, value, valueSource, Constants.LONG_TYPE_JSON_VALUE);
        return value.longValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public String putAndReturn(String paramName, String value, String valueSource) {
        debugLog(paramName, value, valueSource, Constants.STRING_TYPE_JSON_VALUE);
        return value;
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public String dumpToString() {
        return "";
    }

    private void debugLog(String paramName, Object value, String valueSource, String valueType) {
        BLog.d(TAG, "DeviceConfig GET(%s) : %s -> %s (%s)", valueType, paramName, value, valueSource);
    }
}
