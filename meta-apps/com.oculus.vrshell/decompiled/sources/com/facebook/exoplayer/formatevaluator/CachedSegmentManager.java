package com.facebook.exoplayer.formatevaluator;

import android.net.Uri;
import com.facebook.video.cache.CacheManager;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;

/* loaded from: classes.dex */
public class CachedSegmentManager {
    static final String TAG = "CachedSegmentManager";
    final CacheManager mCacheManager;
    final CacheSegmentLookup mCacheSegmentLookup;
    final HeroPlayerSetting mHeroPlayerSetting;
    boolean mInitialized = false;
    final VideoMetaData.VideoRequestType mVideoRequestType;

    public interface CacheSegmentLookup {
        String getPrefetchFormatId(String str);

        boolean isCached(String str, long j, long j2, Uri uri, String str2);

        void setPrefetchFormatId(String str, String str2);
    }

    class CacheResult {
        public boolean cacheThumbnailValue;
        public boolean isCached;

        CacheResult() {
        }
    }

    public CachedSegmentManager(CacheManager cacheManager, CacheSegmentLookup cacheSegmentLookup, VideoMetaData.VideoRequestType videoRequestType, HeroPlayerSetting heroPlayerSetting) {
        this.mCacheManager = cacheManager;
        this.mCacheSegmentLookup = cacheSegmentLookup;
        this.mVideoRequestType = videoRequestType;
        this.mHeroPlayerSetting = heroPlayerSetting;
    }

    /* JADX WARN: Removed duplicated region for block: B:56:0x0126 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0140 A[ADDED_TO_REGION, REMOVE, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.exoplayer.formatevaluator.RiskRewardCalculatorUtil.RiskRewardResponse maybeSelectFormatFromCache$2425ab8e(long r27, boolean r29, com.google.android.exoplayer2.Format r30, long r31, com.google.android.exoplayer2.Format[] r33, com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor r34, java.lang.Object r35, long r36, java.lang.String r38, boolean r39, float r40, boolean r41, boolean r42, int r43, int r44, int r45, int r46, boolean r47, boolean r48, double r49, boolean r51, boolean r52, double r53) {
        /*
            Method dump skipped, instructions count: 503
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.formatevaluator.CachedSegmentManager.maybeSelectFormatFromCache$2425ab8e(long, boolean, com.google.android.exoplayer2.Format, long, com.google.android.exoplayer2.Format[], com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor, java.lang.Object, long, java.lang.String, boolean, float, boolean, boolean, int, int, int, int, boolean, boolean, double, boolean, boolean, double):com.facebook.exoplayer.formatevaluator.RiskRewardCalculatorUtil$RiskRewardResponse");
    }

    CacheResult isCached(String str, long j, long j2, Uri uri, String str2, boolean z, boolean z2) {
        CacheResult cacheResult = new CacheResult();
        cacheResult.cacheThumbnailValue = z2;
        boolean zIsCached = this.mCacheSegmentLookup.isCached(Util.getAugmentedCacheKey(str, str2, uri, z, this.mHeroPlayerSetting.useShortKey, z2, this.mHeroPlayerSetting.splitLastSegmentCachekey, this.mHeroPlayerSetting.skipThumbnailCacheKey), j, j2, uri, str2);
        if (this.mHeroPlayerSetting.checkThumbnailCache && !zIsCached && z2) {
            zIsCached = this.mCacheSegmentLookup.isCached(Util.getAugmentedCacheKey(str, str2, uri, z, this.mHeroPlayerSetting.useShortKey, false, this.mHeroPlayerSetting.splitLastSegmentCachekey, this.mHeroPlayerSetting.skipThumbnailCacheKey), j, j2, uri, str2);
            if (zIsCached) {
                cacheResult.cacheThumbnailValue = false;
            }
        }
        cacheResult.isCached = zIsCached;
        return cacheResult;
    }

    public final String getPrefetchFormatId(String str) {
        return this.mCacheSegmentLookup.getPrefetchFormatId(str);
    }
}
