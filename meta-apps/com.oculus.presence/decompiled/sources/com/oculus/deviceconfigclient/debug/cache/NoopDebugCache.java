package com.oculus.deviceconfigclient.debug.cache;

/* loaded from: classes2.dex */
public class NoopDebugCache implements DebugCache {
    public static final String TAG = "DeviceConfigNoopCache";

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final String A1j() {
        return "";
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final double A55(Double d, String str, String str2) {
        return d.doubleValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final long A56(Long l, String str, String str2) {
        return l.longValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final boolean A57(Boolean bool, String str, String str2) {
        return bool.booleanValue();
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final String A54(String str, String str2, String str3) {
        return str2;
    }
}
