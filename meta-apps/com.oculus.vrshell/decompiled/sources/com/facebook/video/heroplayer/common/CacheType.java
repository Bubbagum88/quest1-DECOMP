package com.facebook.video.heroplayer.common;

import android.util.SparseArray;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum CacheType {
    NOT_CACHED(0, "NOT_CACHED"),
    CACHED(1, "CACHED"),
    SEMI_CACHED(2, "SEMI_CACHED"),
    NOT_APPLY(-1, "NOT_APPLY");

    private static final SparseArray<CacheType> mReverseIndex = new SparseArray<>();
    public final String mName;
    public final int mValue;

    static {
        for (CacheType cacheType : values()) {
            mReverseIndex.put(cacheType.mValue, cacheType);
        }
    }

    CacheType(int i, String str) {
        this.mValue = i;
        this.mName = str;
    }

    public static CacheType fromValue(int i) {
        if (mReverseIndex.get(i) == null) {
            throw new IllegalArgumentException("Invalid CacheType value");
        }
        return mReverseIndex.get(i);
    }
}
