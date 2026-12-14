package com.facebook.imagepipeline.memory;

import com.facebook.common.internal.Objects;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.debug.cache.DebugCache;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public final class BitmapCounter implements DebugCache {
    public BitmapCounter(int i, int i2) {
        Objects.ToStringHelper.checkArgument(Boolean.valueOf(i > 0));
        Objects.ToStringHelper.checkArgument(Boolean.valueOf(i2 > 0));
        new Object() { // from class: com.facebook.imagepipeline.memory.BitmapCounter.1
        };
    }

    public BitmapCounter() {
    }

    @Override // com.oculus.deviceconfigclient.debug.cache.DebugCache
    public final boolean putAndReturn(String str, Boolean bool, String str2) {
        BLog.d("DeviceConfigNoopCache", "DeviceConfig GET(%s) : %s -> %s (%s)", "boolean", str, bool, str2);
        return bool.booleanValue();
    }
}
