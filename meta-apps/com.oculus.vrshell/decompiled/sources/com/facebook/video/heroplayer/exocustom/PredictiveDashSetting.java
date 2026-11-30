package com.facebook.video.heroplayer.exocustom;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PredictiveDashSetting implements Serializable {
    public static final PredictiveDashSetting DEFAULT = new PredictiveDashSetting(new Builder());
    public final boolean allowLessThanMinSegmentsInCache;
    public final boolean allowPredictionAfterStartFromCache;
    public final boolean enableStartFromCache;
    public final int minSegmentsInCacheToStart;
    public final boolean startFromCacheDynamicManifestOnly;

    public static class Builder {
        boolean mEnableStartFromCache = false;
        int mMinSegmentsInCacheToStart = 1;
        boolean mAllowLessThanMinSegmentsInCache = false;
        boolean mAllowPredictionAfterStartFromCache = false;
        boolean mStartFromCacheDynamicManifestOnly = false;
    }

    public PredictiveDashSetting(Builder builder) {
        this.enableStartFromCache = builder.mEnableStartFromCache;
        this.minSegmentsInCacheToStart = builder.mMinSegmentsInCacheToStart;
        this.allowLessThanMinSegmentsInCache = builder.mAllowLessThanMinSegmentsInCache;
        this.allowPredictionAfterStartFromCache = builder.mAllowPredictionAfterStartFromCache;
        this.startFromCacheDynamicManifestOnly = builder.mStartFromCacheDynamicManifestOnly;
    }
}
