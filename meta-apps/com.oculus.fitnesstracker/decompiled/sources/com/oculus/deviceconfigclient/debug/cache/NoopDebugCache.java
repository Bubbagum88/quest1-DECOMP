package com.oculus.deviceconfigclient.debug.cache;

/* loaded from: classes.dex */
public class NoopDebugCache implements DebugCache {
    public static final String TAG = "DeviceConfigNoopCache";

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public String dumpToString() {
        return "";
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public boolean putAndReturn(String str, Boolean bool, String str2) {
        return bool.booleanValue();
    }

    private void debugLog(String str, Object obj, String str2, String str3) {
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public double putAndReturn(String str, Double d, String str2) {
        return d.doubleValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public long putAndReturn(String str, Long l, String str2) {
        return l.longValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public String putAndReturn(String str, String str2, String str3) {
        return str2;
    }
}
