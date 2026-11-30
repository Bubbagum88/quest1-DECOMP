package com.facebook.video.cache.common;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CacheUtils {
    public static String getVideoIdFromCacheKey(String str) {
        int iIndexOf;
        if (str != null && (iIndexOf = str.indexOf(46)) > 0) {
            return str.substring(0, iIndexOf);
        }
        return null;
    }

    public static boolean isInvalidVideoId(String str) {
        return str == null || str.equals("") || str.equals("0");
    }
}
