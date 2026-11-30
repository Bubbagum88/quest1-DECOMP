package com.oculus.deviceconfigclient.debug.cache;

import com.facebook.debug.log.BLog;

/* loaded from: classes.dex */
public final class NoopDebugCache implements DebugCache {
    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final boolean putAndReturn(String str, Boolean bool, String str2) {
        debugLog(str, bool, str2, "boolean");
        return bool.booleanValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final double putAndReturn(String str, Double d, String str2) {
        debugLog(str, d, str2, "double");
        return d.doubleValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final long putAndReturn(String str, Long l, String str2) {
        debugLog(str, l, str2, "long");
        return l.longValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final String putAndReturn(String str, String str2, String str3) {
        debugLog(str, str2, str3, "string");
        return str2;
    }

    private static void debugLog(String str, Object obj, String str2, String str3) {
        BLog.d("DeviceConfigNoopCache", "DeviceConfig GET(%s) : %s -> %s (%s)", str3, str, obj, str2);
    }
}
