package com.oculus.deviceconfigclient.debug.cache;

import com.facebook.debug.log.BLog;

/* loaded from: classes.dex */
public class NoopDebugCache {
    private void debugLog(String str, Object obj, String str2, String str3) {
        BLog.d("DeviceConfigNoopCache", "DeviceConfig GET(%s) : %s -> %s (%s)", str3, str, obj, str2);
    }

    public long putAndReturn(String str, Long l, String str2) {
        debugLog(str, l, str2, "long");
        return l.longValue();
    }

    public String putAndReturn(String str, String str2, String str3) {
        debugLog(str, str2, str3, "string");
        return str2;
    }

    public boolean putAndReturn(String str, Boolean bool, String str2) {
        debugLog(str, bool, str2, "boolean");
        return bool.booleanValue();
    }
}
