package com.facebook.video.heroplayer.exocustom;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface FbSegmentCache {
    Set<CacheEntry> getCachedSegments(String str);

    public static class CacheEntry {
        public int predictedNumber;
        public int trackType;

        public CacheEntry(int i, int i2) {
            this.predictedNumber = i;
            this.trackType = i2;
        }
    }
}
