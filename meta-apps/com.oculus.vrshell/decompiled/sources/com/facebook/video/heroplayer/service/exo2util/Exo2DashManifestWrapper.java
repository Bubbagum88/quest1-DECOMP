package com.facebook.video.heroplayer.service.exo2util;

import android.net.Uri;
import android.os.Build;
import com.facebook.exoplayer.common.DashChunkMemoryCache;
import com.facebook.exoplayer.formatevaluator.HeroLiveVideoPrefetchFormatEvaluator;
import com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator;
import com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties;
import com.facebook.exoplayer.monitor.PrefetchABRInfo;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.video.heroplayer.common.ContentProtectionCallback;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorCode;
import com.facebook.video.heroplayer.common.VideoErrorDomain;
import com.facebook.video.heroplayer.exocustom.drmmanagerhelper.DrmSessionManagerHelper;
import com.facebook.video.heroplayer.exowrapper.PrefetchUri;
import com.facebook.video.heroplayer.ipc.VideoPlayerWarningEvent;
import com.facebook.video.heroplayer.service.liveprefetcher.DashManifestWrapper;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.drm.UnsupportedDrmException;
import com.google.android.exoplayer2.source.dash.DashSegmentIndex;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.source.dash.manifest.RangedUri;
import com.google.android.exoplayer2.source.dash.manifest.Representation;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public final class Exo2DashManifestWrapper implements DashManifestWrapper {
    private HeroPlayerSetting mHeroPlayerSetting;
    private DashManifest mManifest;

    public Exo2DashManifestWrapper(DashManifest dashManifest, HeroPlayerSetting heroPlayerSetting) {
        this.mManifest = dashManifest;
        this.mHeroPlayerSetting = heroPlayerSetting;
    }

    @Override // com.facebook.video.heroplayer.service.liveprefetcher.DashManifestWrapper
    public final boolean isFbTemplated() {
        return this.mManifest.fbIsTemplated;
    }

    @Override // com.facebook.video.heroplayer.service.liveprefetcher.DashManifestWrapper
    public final boolean isFBMS() {
        return this.mManifest.isFBMS;
    }

    @Override // com.facebook.video.heroplayer.service.liveprefetcher.DashManifestWrapper
    public final boolean isFbPredictiveDASH() {
        return this.mManifest.isFbPredictiveDASH;
    }

    @Override // com.facebook.video.heroplayer.service.liveprefetcher.DashManifestWrapper
    public final boolean dynamic() {
        return this.mManifest.dynamic;
    }

    private DrmSessionManager getDrmSessionManager(String str, VpsEventCallback vpsEventCallback, ContentProtectionCallback contentProtectionCallback) {
        if (!this.mHeroPlayerSetting.isExo2DrmEnabled) {
            return null;
        }
        try {
            DrmSessionManagerHelper.getDrmSessionManagerBasedOnManifest(this.mManifest, str, contentProtectionCallback, this.mHeroPlayerSetting.proxyDrmProvisioningRequests, this.mHeroPlayerSetting.enableDrmProvisioningRetry, this.mHeroPlayerSetting.removeGifPrefixForDRMKeyRequest);
        } catch (UnsupportedDrmException e) {
            Util.logDebug("Exo2DashManifestWrapper", "failed to get drm session manager. If video has drm init data it won't be prefetched", new Object[0]);
            vpsEventCallback.callback(new VideoPlayerWarningEvent(str, VideoErrorDomain.EXOPLAYER2_PREFETCH.name(), VideoErrorCode.UNSUPPORTED_DRM_EXCEPTION.name(), "UnsupportedDrmException. Device: " + Build.MODEL + "; Reason: " + e.reason + "; Exception: " + e.getMessage()));
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x00aa A[PHI: r3 r4 r5 r13
      0x00aa: PHI (r3v17 java.util.List<com.google.android.exoplayer2.source.dash.manifest.Representation>) = 
      (r3v5 java.util.List<com.google.android.exoplayer2.source.dash.manifest.Representation>)
      (r3v19 java.util.List<com.google.android.exoplayer2.source.dash.manifest.Representation>)
     binds: [B:50:0x00e0, B:30:0x00a8] A[DONT_GENERATE, DONT_INLINE]
      0x00aa: PHI (r4v17 com.facebook.exoplayer.monitor.PrefetchABRInfo) = (r4v3 com.facebook.exoplayer.monitor.PrefetchABRInfo), (r4v21 com.facebook.exoplayer.monitor.PrefetchABRInfo) binds: [B:50:0x00e0, B:30:0x00a8] A[DONT_GENERATE, DONT_INLINE]
      0x00aa: PHI (r5v19 com.google.android.exoplayer2.source.dash.manifest.Representation) = 
      (r5v3 com.google.android.exoplayer2.source.dash.manifest.Representation)
      (r5v23 com.google.android.exoplayer2.source.dash.manifest.Representation)
     binds: [B:50:0x00e0, B:30:0x00a8] A[DONT_GENERATE, DONT_INLINE]
      0x00aa: PHI (r13v5 com.google.android.exoplayer2.source.dash.manifest.Representation) = 
      (r13v0 com.google.android.exoplayer2.source.dash.manifest.Representation)
      (r13v6 com.google.android.exoplayer2.source.dash.manifest.Representation)
     binds: [B:50:0x00e0, B:30:0x00a8] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // com.facebook.video.heroplayer.service.liveprefetcher.DashManifestWrapper
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.exoplayer.monitor.PrefetchABRInfo getInitUriToPrefetch(java.util.List<com.facebook.video.heroplayer.exowrapper.PrefetchUri> r25, final java.lang.String r26, android.content.Context r27, int r28, int r29, boolean r30, com.facebook.exoplayer.common.DashChunkMemoryCache r31, com.facebook.exoplayer.formatevaluator.HeroLiveVideoPrefetchFormatEvaluator r32, int r33, final com.facebook.exoplayer.monitor.VpsEventCallback r34, com.facebook.video.heroplayer.common.ContentProtectionCallback r35) {
        /*
            Method dump skipped, instructions count: 598
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.exo2util.Exo2DashManifestWrapper.getInitUriToPrefetch(java.util.List, java.lang.String, android.content.Context, int, int, boolean, com.facebook.exoplayer.common.DashChunkMemoryCache, com.facebook.exoplayer.formatevaluator.HeroLiveVideoPrefetchFormatEvaluator, int, com.facebook.exoplayer.monitor.VpsEventCallback, com.facebook.video.heroplayer.common.ContentProtectionCallback):com.facebook.exoplayer.monitor.PrefetchABRInfo");
    }

    private PrefetchABRInfo getRepresentationToPrefetch(String str, List<Representation> list, HeroLiveVideoPrefetchFormatEvaluator heroLiveVideoPrefetchFormatEvaluator, int i) {
        if (list == null) {
            return null;
        }
        ArrayList arrayList = new ArrayList();
        if (list.isEmpty()) {
            return null;
        }
        if (list.size() == 1) {
            arrayList.add(AbrDecisionConstants.DecisionReason.SINGLE_FORMAT);
            return new PrefetchABRInfo(list.get(0).format, 0L, 0L, -1, arrayList);
        }
        if (heroLiveVideoPrefetchFormatEvaluator instanceof StitchAbrEvaluator) {
            StitchAbrEvaluator stitchAbrEvaluator = (StitchAbrEvaluator) heroLiveVideoPrefetchFormatEvaluator;
            Format[] exoFormats = Exo2FormatConverter.toExoFormats(list);
            DashManifest dashManifest = this.mManifest;
            return stitchAbrEvaluator.selectLiveFormatToPrefetch(str, exoFormats, i, dashManifest != null ? MediaManifestProperties.create(dashManifest.isAudioAbrEligible(), this.mManifest.getUploadMosScoreWithConfidence()) : null);
        }
        return new PrefetchABRInfo(list.get(0).format, 0L, 0L, -1, arrayList);
    }

    private static Representation getRepresentationForFormat(Format format, List<Representation> list) {
        if (format == null || list == null) {
            return null;
        }
        for (Representation representation : list) {
            if (representation.format.id != null && representation.format.id.equals(format.id)) {
                return representation;
            }
        }
        return null;
    }

    private static DashSegmentIndex getDashSegmentIndex(Representation representation, int i) {
        DashSegmentIndex index = representation.getIndex();
        if (index != null && i >= 0 && i >= index.getFirstSegmentNum() && i <= getLastSegmentNum(index, 0L)) {
            return index;
        }
        return null;
    }

    private static int getSegmentStart(int i, DashSegmentIndex dashSegmentIndex) {
        return (int) (dashSegmentIndex.getTimeUs(i) / 1000);
    }

    private static int getSegmentDuration(int i, DashManifest dashManifest, DashSegmentIndex dashSegmentIndex) {
        return (int) (dashSegmentIndex.getDurationUs(i, dashManifest.getPeriodDurationUs(0)) / 1000);
    }

    private static Uri getSegmentUri(int i, DashSegmentIndex dashSegmentIndex, String str) {
        RangedUri segmentUrl = dashSegmentIndex.getSegmentUrl(i);
        if (segmentUrl == null) {
            return null;
        }
        return segmentUrl.resolveUri(str);
    }

    private boolean addSegmentUri(Representation representation, String str, int i, List<PrefetchUri> list, Util.StreamType streamType, DashChunkMemoryCache dashChunkMemoryCache) {
        DashSegmentIndex dashSegmentIndex;
        Uri segmentUri;
        if (representation == null || (dashSegmentIndex = getDashSegmentIndex(representation, i)) == null || (segmentUri = getSegmentUri(i, dashSegmentIndex, representation.baseUrl)) == null || dashChunkMemoryCache.getDashChunkData(str, segmentUri) != null) {
            return false;
        }
        Util.logDebug("Exo2DashManifestWrapper", "Enqueue dash live init segment uri: %s", segmentUri);
        list.add(new PrefetchUri(segmentUri, representation.getCacheKey(), streamType, false, getSegmentStart(i, dashSegmentIndex), getSegmentDuration(i, this.mManifest, dashSegmentIndex), representation.format, (this.mHeroPlayerSetting.dynamicInfoSetting.assignPrefetchPredictedNumber && (representation instanceof Representation.MultiSegmentRepresentation)) ? ((Representation.MultiSegmentRepresentation) representation).getPredictedNumber(i) : -1));
        return true;
    }

    private static int getFirstSegmentToPrefetch(DashManifest dashManifest, Representation representation, long j) {
        DashSegmentIndex index;
        if (representation == null || (index = representation.getIndex()) == null) {
            return 0;
        }
        long periodDurationUs = dashManifest.getPeriodDurationUs(0);
        long firstSegmentNum = index.getFirstSegmentNum();
        long jMax = Math.max(0, getLastSegmentNum(index, periodDurationUs));
        int segmentNum = (int) index.getSegmentNum(Math.max(index.getTimeUs(firstSegmentNum), (index.getTimeUs(jMax) + index.getDurationUs(jMax, periodDurationUs)) - j), periodDurationUs);
        Util.logDebug("Exo2DashManifestWrapper", "prefetch: lastSegNum:%d first:%d prefetchStart:%d edgeLatencyMs:%d", Long.valueOf(jMax), Long.valueOf(firstSegmentNum), Integer.valueOf(segmentNum), Long.valueOf(j / 1000));
        return segmentNum;
    }

    private static int getLastSegmentNumForPrefetch(DashManifest dashManifest, Representation representation) {
        DashSegmentIndex index;
        if (representation == null || (index = representation.getIndex()) == null) {
            return -1;
        }
        return Math.max(0, getLastSegmentNum(index, dashManifest.getPeriodDurationUs(0)));
    }

    private static int getLastSegmentNum(DashSegmentIndex dashSegmentIndex, long j) {
        return (((int) dashSegmentIndex.getFirstSegmentNum()) + dashSegmentIndex.getSegmentCount(j)) - 1;
    }

    private static void addInitUri(Representation representation, String str, List<PrefetchUri> list, Util.StreamType streamType, DashChunkMemoryCache dashChunkMemoryCache) {
        RangedUri rangedUri;
        if (representation == null || (rangedUri = representation.initializationUri) == null) {
            return;
        }
        Uri uriResolveUri = rangedUri.resolveUri(representation.baseUrl);
        if (dashChunkMemoryCache.getDashChunkData(str, uriResolveUri) != null) {
            return;
        }
        Util.logDebug("Exo2DashManifestWrapper", "Enqueue dash live init segment uri: %s", uriResolveUri);
        list.add(new PrefetchUri(uriResolveUri, representation.getCacheKey(), streamType, true, 0, 0, representation.format, -1));
    }
}
