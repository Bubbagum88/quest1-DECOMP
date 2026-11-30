package com.facebook.exoplayer.common;

import android.util.LruCache;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SloMapping {
    public static final SloMapping mInstance = new SloMapping();
    private LruCache<String, String> mSloInternalMap = new LruCache<>(50);

    private SloMapping() {
    }

    public final synchronized Boolean addUuid(String str, String str2) {
        String strPut;
        strPut = this.mSloInternalMap.put(str, str2);
        return Boolean.valueOf(strPut == null || !strPut.equals(str2));
    }

    public final synchronized Boolean hasVideoId(String str) {
        return Boolean.valueOf(this.mSloInternalMap.get(str) != null);
    }
}
