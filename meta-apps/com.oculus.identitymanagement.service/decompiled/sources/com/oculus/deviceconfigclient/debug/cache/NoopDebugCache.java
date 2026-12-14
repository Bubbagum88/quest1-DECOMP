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
    public final long putAndReturn(String str, Long l, String str2) {
        debugLog(str, l, str2, "long");
        return l.longValue();
    }

    private static void debugLog(String str, Object obj, String str2, String str3) {
        BLog.d("DeviceConfigNoopCache", "DeviceConfig GET(%s) : %s -> %s (%s)", str3, str, obj, str2);
    }
}
