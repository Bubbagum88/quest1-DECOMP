package com.facebook.video.heroplayer.service.heroexoplayer2;

import android.content.Context;
import android.os.Build;
import android.os.Handler;
import com.facebook.infer.annotation.Assertions;
import com.facebook.video.heroplayer.common.ContentProtectionCallback;
import com.facebook.video.heroplayer.common.LiveTraceFrameTracker;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorCode;
import com.facebook.video.heroplayer.common.VideoErrorDomain;
import com.facebook.video.heroplayer.exocustom.MediaCodecRendererMetaParameters;
import com.facebook.video.heroplayer.exocustom.MediaCodecSetting;
import com.facebook.video.heroplayer.exocustom.drmmanagerhelper.DrmSessionManagerHelper;
import com.facebook.video.heroplayer.ipc.ParcelableCue;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.ipc.VideoPlayerWarningEvent;
import com.facebook.video.heroplayer.service.HeroDependencies;
import com.facebook.video.heroplayer.service.HeroServicePlayer;
import com.facebook.video.heroplayer.service.HeroServicePlayerCallback;
import com.facebook.video.heroplayer.service.LiveLatencySelector;
import com.facebook.video.heroplayer.service.MediaCodecPoolTrackerImpl;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.service.exo2util.DashManifestHelper2;
import com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper.HeroExo2VrHelper;
import com.facebook.video.heroplayer.service.live.common.HeroPlayerLiveTraceLogger;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.setting.LowLatencySetting;
import com.google.android.exoplayer2.BaseRenderer;
import com.google.android.exoplayer2.ExoPlayerLibraryInfo;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.Renderer;
import com.google.android.exoplayer2.audio.AudioProcessor;
import com.google.android.exoplayer2.audio.MediaCodecAudioRenderer;
import com.google.android.exoplayer2.drm.DrmReleaseCallback;
import com.google.android.exoplayer2.drm.DrmSession;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.drm.DrmSessionStore;
import com.google.android.exoplayer2.drm.UnsupportedDrmException;
import com.google.android.exoplayer2.mediacodec.MediaCodecInfo;
import com.google.android.exoplayer2.mediacodec.MediaCodecSelector;
import com.google.android.exoplayer2.mediacodec.MediaCodecUtil;
import com.google.android.exoplayer2.metadata.Metadata;
import com.google.android.exoplayer2.metadata.MetadataDecoderFactory;
import com.google.android.exoplayer2.metadata.MetadataOutput;
import com.google.android.exoplayer2.metadata.MetadataRenderer;
import com.google.android.exoplayer2.metadata.emsg.EventMessage;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.source.dash.manifest.HeroDashManifestParser;
import com.google.android.exoplayer2.text.Cue;
import com.google.android.exoplayer2.text.SubtitleDecoderFactory;
import com.google.android.exoplayer2.text.TextOutput;
import com.google.android.exoplayer2.text.TextRenderer;
import com.google.android.exoplayer2.video.MediaCodecVideoRenderer;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class HeroExoPlayer2InitHelper {
    final Map<String, String> mConfig;
    private final ContentProtectionCallback mContentProtectionCallback;
    private final Context mContext;
    DrmSessionManager mDrmSessionManager;
    private final HeroExoPlayer2EventListener mEventListener;
    private final Handler mHandler;
    final HeroExoPlayer2Helper mHeroExoPlayer2InitHelper;
    final HeroPlayerSetting mHeroPlayerSetting;
    final HeroServicePlayer mHeroServicePlayer;
    boolean mIsAv1Dav1dDecoder;
    final LiveLatencySelector mLiveLatencySelector;
    final LiveTraceFrameTracker mLiveTraceFrameTracker;
    final HeroPlayerLiveTraceLogger mLiveTraceLogger;
    private final MediaCodecPoolTrackerImpl mMediaCodecPoolTracker;
    final MediaCodecSetting mMediaCodecSettingVod;
    final ServiceEventCallbackImpl mServiceEventCallbackImpl;

    public HeroExoPlayer2InitHelper(Context context, Map<String, String> map, ServiceEventCallbackImpl serviceEventCallbackImpl, Handler handler, HeroServicePlayer heroServicePlayer, HeroExoPlayer2Helper heroExoPlayer2Helper, HeroPlayerLiveTraceLogger heroPlayerLiveTraceLogger, LiveTraceFrameTracker liveTraceFrameTracker, HeroDependencies heroDependencies, LiveLatencySelector liveLatencySelector) {
        MediaCodecSetting mediaCodecSettingBuild;
        this.mContext = context;
        this.mConfig = map;
        this.mHeroPlayerSetting = heroDependencies.heroPlayerSetting;
        this.mContentProtectionCallback = heroDependencies.contentProtectionCallback;
        this.mHandler = handler;
        this.mServiceEventCallbackImpl = serviceEventCallbackImpl;
        this.mMediaCodecPoolTracker = new MediaCodecPoolTrackerImpl(this.mServiceEventCallbackImpl);
        this.mHeroServicePlayer = heroServicePlayer;
        this.mLiveTraceLogger = heroPlayerLiveTraceLogger;
        this.mLiveTraceFrameTracker = liveTraceFrameTracker;
        this.mLiveLatencySelector = liveLatencySelector;
        ExoPlayerLibraryInfo.TRACE_ENABLED = this.mHeroPlayerSetting.enableSystrace;
        this.mEventListener = new HeroExoPlayer2EventListener(this.mHeroServicePlayer, heroPlayerLiveTraceLogger, liveTraceFrameTracker, this.mHeroPlayerSetting.errorRecoveryAttemptRepeatCountFlushThreshold, this.mHeroPlayerSetting.disableTextRendererOn404LoadError, this.mHeroPlayerSetting.disableTextRendererOn404InitSegmentLoadError, this.mHeroPlayerSetting.disableTextRendererOn500LoadError, this.mHeroPlayerSetting.disableTextRendererOn500InitSegmentLoadError, this.mHeroPlayerSetting.surfaceMPDFailoverImmediately, this.mHeroPlayerSetting.disableTextTrackOnMissingTextTrack, this.mHeroPlayerSetting);
        if (this.mHeroPlayerSetting.isExo2MediaCodecReuseEnabled) {
            MediaCodecSetting.Builder builder = new MediaCodecSetting.Builder();
            builder.mEnablePoolingForVideo = this.mHeroPlayerSetting.enableMediaCodecPoolingForVodVideo;
            builder.mEnablePoolingForAudio = this.mHeroPlayerSetting.enableMediaCodecPoolingForVodAudio;
            builder.mMaxMediaCodecInstancesPerCodecName = this.mHeroPlayerSetting.maxMediaCodecInstancesPerCodecName;
            builder.mMaxMediaCodecInstancesTotal = this.mHeroPlayerSetting.maxMediaCodecInstancesTotal;
            builder.mSkipMediaCodecStopOnRelease = this.mHeroPlayerSetting.skipMediaCodecStopOnRelease;
            builder.mSkipAudioMediaCodecStopOnRelease = this.mHeroPlayerSetting.skipAudioMediaCodecStopOnRelease;
            builder.mEnableCodecDeadlockFix = this.mHeroPlayerSetting.enableCodecDeadlockFix;
            builder.mEnableMediaCodecReuseOptimizeLock = this.mHeroPlayerSetting.enableMediaCodecReuseOptimizeLock;
            builder.mEnableMediaCodecReuseOptimizeRelease = this.mHeroPlayerSetting.enableMediaCodecReuseOptimizeRelease;
            builder.mUseMediaCodecPoolingConcurrentCollections = this.mHeroPlayerSetting.useMediaCodecPoolingConcurrentCollections;
            builder.mUseMediaCodecPoolingForCodecByName = this.mHeroPlayerSetting.useMediaCodecPoolingForCodecByName;
            builder.mReleaseThreadInterval = this.mHeroPlayerSetting.releaseThreadInterval;
            builder.mEnableDrmSessionStore = this.mHeroPlayerSetting.enableVodDrmPrefetch;
            builder.mEnableCustomizedXHEAAC = this.mHeroPlayerSetting.enableCustomizedXHEAACConfig;
            builder.mXHEAACTargetRefLvl = this.mHeroPlayerSetting.xHEAACTargetReferenceLvl;
            builder.mXHEAACEffectType = this.mHeroPlayerSetting.xHEAACCEffectType;
            builder.mEnableAsynchronousBufferQueueing = this.mHeroPlayerSetting.enableAsynchronousBufferQueueing;
            builder.mEnableSynchronizeCodecInteractionsWithQueueing = this.mHeroPlayerSetting.enableSynchronizeCodecInteractionsWithQueueing;
            builder.mEnableSeamlessAudioCodecAdaptation = this.mHeroPlayerSetting.enableSeamlessAudioCodecAdaptation;
            builder.mEnableCustomizedDRCEffectType = this.mHeroPlayerSetting.enableCustomizedDRCEffect;
            builder.mEnableCustomizedDRCForHeadset = this.mHeroPlayerSetting.enableCustomizedDRCForHeadset;
            builder.mLateNightHourUpperThreshold = this.mHeroPlayerSetting.lateNightHourUpperThreshold;
            builder.mLateNightHourLowerThreshold = this.mHeroPlayerSetting.lateNightHourLowerThreshold;
            builder.mEnableLowLatencyDecoding = this.mHeroPlayerSetting.enableLowLatencyDecoding;
            mediaCodecSettingBuild = builder.build();
        } else {
            MediaCodecSetting.Builder builder2 = new MediaCodecSetting.Builder();
            builder2.mSkipMediaCodecStopOnRelease = this.mHeroPlayerSetting.skipMediaCodecStopOnRelease;
            builder2.mSkipAudioMediaCodecStopOnRelease = this.mHeroPlayerSetting.skipAudioMediaCodecStopOnRelease;
            builder2.mEnableCodecDeadlockFix = this.mHeroPlayerSetting.enableCodecDeadlockFix;
            builder2.mEnableDrmSessionStore = this.mHeroPlayerSetting.enableVodDrmPrefetch;
            builder2.mEnableCustomizedXHEAAC = this.mHeroPlayerSetting.enableCustomizedXHEAACConfig;
            builder2.mXHEAACTargetRefLvl = this.mHeroPlayerSetting.xHEAACTargetReferenceLvl;
            builder2.mXHEAACEffectType = this.mHeroPlayerSetting.xHEAACCEffectType;
            builder2.mEnableAsynchronousBufferQueueing = this.mHeroPlayerSetting.enableAsynchronousBufferQueueing;
            builder2.mEnableSynchronizeCodecInteractionsWithQueueing = this.mHeroPlayerSetting.enableSynchronizeCodecInteractionsWithQueueing;
            builder2.mEnableSeamlessAudioCodecAdaptation = this.mHeroPlayerSetting.enableSeamlessAudioCodecAdaptation;
            builder2.mEnableCustomizedDRCEffectType = this.mHeroPlayerSetting.enableCustomizedDRCEffect;
            builder2.mEnableCustomizedDRCForHeadset = this.mHeroPlayerSetting.enableCustomizedDRCForHeadset;
            builder2.mLateNightHourUpperThreshold = this.mHeroPlayerSetting.lateNightHourUpperThreshold;
            builder2.mLateNightHourLowerThreshold = this.mHeroPlayerSetting.lateNightHourLowerThreshold;
            builder2.mEnableLowLatencyDecoding = this.mHeroPlayerSetting.enableLowLatencyDecoding;
            builder2.mUseMediaCodecPoolingConcurrentCollections = this.mHeroPlayerSetting.useMediaCodecPoolingConcurrentCollections;
            builder2.mUseMediaCodecPoolingForCodecByName = this.mHeroPlayerSetting.useMediaCodecPoolingForCodecByName;
            mediaCodecSettingBuild = builder2.build();
        }
        this.mMediaCodecSettingVod = mediaCodecSettingBuild;
        this.mHeroExoPlayer2InitHelper = heroExoPlayer2Helper;
    }

    private MediaCodecSelector createSoftwarePreferredCodecSelector(final String str) {
        return new MediaCodecSelector() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.1
            @Override // com.google.android.exoplayer2.mediacodec.MediaCodecSelector
            public final List<MediaCodecInfo> getDecoderInfos(String str2, boolean z, boolean z2) throws MediaCodecUtil.DecoderQueryException {
                ArrayList arrayList = new ArrayList(MediaCodecSelector.DEFAULT.getDecoderInfos(str2, z, z2));
                if (str.equals(str2)) {
                    Collections.sort(arrayList, new Comparator<MediaCodecInfo>() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.1.1
                        @Override // java.util.Comparator
                        public final /* bridge */ /* synthetic */ int compare(MediaCodecInfo mediaCodecInfo, MediaCodecInfo mediaCodecInfo2) {
                            return key(mediaCodecInfo) - key(mediaCodecInfo2);
                        }

                        private static int key(MediaCodecInfo mediaCodecInfo) {
                            return mediaCodecInfo.softwareOnly ? 0 : 1;
                        }
                    });
                    Util.logDebug("MediaCodecSelector", "%s dec order (sw first) %s", str, arrayList);
                }
                return arrayList;
            }

            @Override // com.google.android.exoplayer2.mediacodec.MediaCodecSelector
            public final MediaCodecInfo getPassthroughDecoderInfo() throws MediaCodecUtil.DecoderQueryException {
                return MediaCodecSelector.DEFAULT.getPassthroughDecoderInfo();
            }
        };
    }

    private MediaCodecSelector createHardwarePreferredCodecSelector(final String str) {
        return new MediaCodecSelector() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.2
            @Override // com.google.android.exoplayer2.mediacodec.MediaCodecSelector
            public final List<MediaCodecInfo> getDecoderInfos(String str2, boolean z, boolean z2) throws MediaCodecUtil.DecoderQueryException {
                ArrayList arrayList = new ArrayList(MediaCodecSelector.DEFAULT.getDecoderInfos(str2, z, z2));
                if (str.equals(str2)) {
                    Collections.sort(arrayList, new Comparator<MediaCodecInfo>() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.2.1
                        @Override // java.util.Comparator
                        public final /* bridge */ /* synthetic */ int compare(MediaCodecInfo mediaCodecInfo, MediaCodecInfo mediaCodecInfo2) {
                            return key(mediaCodecInfo) - key(mediaCodecInfo2);
                        }

                        private static int key(MediaCodecInfo mediaCodecInfo) {
                            return mediaCodecInfo.softwareOnly ? 1 : 0;
                        }
                    });
                    Util.logDebug("MediaCodecSelector", "%s dec order (hw first) %s", str, arrayList);
                }
                return arrayList;
            }

            @Override // com.google.android.exoplayer2.mediacodec.MediaCodecSelector
            public final MediaCodecInfo getPassthroughDecoderInfo() throws MediaCodecUtil.DecoderQueryException {
                return MediaCodecSelector.DEFAULT.getPassthroughDecoderInfo();
            }
        };
    }

    public final Renderer[] buildRenderers(HeroServicePlayer heroServicePlayer, VideoPlayRequest videoPlayRequest, DashManifest dashManifest, HeroExo2VrHelper heroExo2VrHelper) {
        MediaCodecSelector mediaCodecSelectorCreateSoftwarePreferredCodecSelector;
        if (videoPlayRequest.mVrVideoInfo != null) {
            Assertions.assertNotNull(heroExo2VrHelper);
            return buildVrRenderers(heroExo2VrHelper, videoPlayRequest, dashManifest);
        }
        if (this.mHeroPlayerSetting.mIsExo2Vp9PreferSwMediaCodec) {
            mediaCodecSelectorCreateSoftwarePreferredCodecSelector = createSoftwarePreferredCodecSelector("video/x-vnd.on2.vp9");
        } else if (videoPlayRequest.mVideoSource.isAv1()) {
            if (this.mHeroPlayerSetting.prioritizeAv1HardwareDecoder) {
                mediaCodecSelectorCreateSoftwarePreferredCodecSelector = createHardwarePreferredCodecSelector("video/av01");
            } else {
                mediaCodecSelectorCreateSoftwarePreferredCodecSelector = createSoftwarePreferredCodecSelector("video/av01");
            }
        } else {
            mediaCodecSelectorCreateSoftwarePreferredCodecSelector = MediaCodecSelector.DEFAULT;
        }
        if (this.mHeroPlayerSetting.isExo2DrmEnabled) {
            buildDrmSessionManager(videoPlayRequest, dashManifest);
            if (this.mDrmSessionManager != null && this.mHeroPlayerSetting.enableActiveDrmSessionStoreRelease) {
                this.mDrmSessionManager.setDrmSessionReleaseCallback(new DrmReleaseCallback() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.3
                    @Override // com.google.android.exoplayer2.drm.DrmReleaseCallback
                    public final void onDrmSessionReleased(DrmSession drmSession) {
                        DrmSessionStore.getInstance().deleteReleasedDrmSession(drmSession);
                    }
                });
            }
        }
        return new Renderer[]{buildVideoRenderer(videoPlayRequest, dashManifest, mediaCodecSelectorCreateSoftwarePreferredCodecSelector), buildAudioRenderer(videoPlayRequest, dashManifest, mediaCodecSelectorCreateSoftwarePreferredCodecSelector), buildTextRenderer(heroServicePlayer, this.mHeroPlayerSetting), buildMetadataRenderer(heroServicePlayer, videoPlayRequest)};
    }

    private void buildDrmSessionManager(VideoPlayRequest videoPlayRequest, DashManifest dashManifest) {
        if (dashManifest != null) {
            try {
                this.mDrmSessionManager = DrmSessionManagerHelper.getDrmSessionManagerBasedOnManifest(dashManifest, videoPlayRequest.mVideoSource.mVideoId, this.mContentProtectionCallback, this.mHeroPlayerSetting.proxyDrmProvisioningRequests, this.mHeroPlayerSetting.enableDrmProvisioningRetry, this.mHeroPlayerSetting.removeGifPrefixForDRMKeyRequest);
                return;
            } catch (UnsupportedDrmException e) {
                this.mServiceEventCallbackImpl.callback(new VideoPlayerWarningEvent(videoPlayRequest.mVideoSource.mVideoId, VideoErrorDomain.DRM.name(), VideoErrorCode.CANT_INITIALIZE_DRM_WITH_MANIFEST.name(), "Device: " + Build.MODEL + "; Exception: " + e.getMessage()));
                return;
            }
        }
        if (videoPlayRequest.isDashLive()) {
            try {
                this.mDrmSessionManager = DrmSessionManagerHelper.getDrmSessionManager(videoPlayRequest.mVideoSource.mVideoId, this.mContentProtectionCallback, this.mHeroPlayerSetting.proxyDrmProvisioningRequests, this.mHeroPlayerSetting.enableDrmProvisioningRetry, this.mHeroPlayerSetting.removeGifPrefixForDRMKeyRequest);
            } catch (UnsupportedDrmException e2) {
                this.mServiceEventCallbackImpl.callback(new VideoPlayerWarningEvent(videoPlayRequest.mVideoSource.mVideoId, VideoErrorDomain.DRM.name(), VideoErrorCode.CANT_INITIALIZE_DRM_WITH_NO_MANIFEST.name(), "Device: " + Build.MODEL + "; Exception: " + e2.getMessage()));
            }
        }
    }

    private Renderer[] buildVrRenderers(HeroExo2VrHelper heroExo2VrHelper, VideoPlayRequest videoPlayRequest, DashManifest dashManifest) {
        Assertions.assertNotNull(videoPlayRequest.mVrVideoInfo);
        this.mDrmSessionManager = DrmSessionManagerHelper.getOculusDrmSessionManager(videoPlayRequest.mVrVideoInfo, heroExo2VrHelper.buildHttpDataSourceFactory(videoPlayRequest.mVrVideoInfo, false, dashManifest, this.mServiceEventCallbackImpl), this.mHandler);
        return heroExo2VrHelper.buildRenderers(this.mDrmSessionManager, videoPlayRequest.mVrVideoInfo);
    }

    public static boolean isHardwareAv1DecoderAvailable() {
        try {
            for (MediaCodecInfo mediaCodecInfo : MediaCodecUtil.getDecoderInfos("video/av01", false, false)) {
                if (!mediaCodecInfo.softwareOnly && mediaCodecInfo.hardwareAccelerated) {
                    return true;
                }
            }
            return false;
        } catch (MediaCodecUtil.DecoderQueryException e) {
            Util.logWarn("HeroExo2InitHelper", "Failed to query AV1 decoders on device with exception %s. AV1 Hardware decoder will not be picked.", e.getMessage());
            return false;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:123:0x02af  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x02d0  */
    /* JADX WARN: Removed duplicated region for block: B:134:0x02de  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.google.android.exoplayer2.BaseRenderer buildVideoRenderer(com.facebook.video.heroplayer.ipc.VideoPlayRequest r60, com.google.android.exoplayer2.source.dash.manifest.DashManifest r61, com.google.android.exoplayer2.mediacodec.MediaCodecSelector r62) {
        /*
            Method dump skipped, instructions count: 1154
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.buildVideoRenderer(com.facebook.video.heroplayer.ipc.VideoPlayRequest, com.google.android.exoplayer2.source.dash.manifest.DashManifest, com.google.android.exoplayer2.mediacodec.MediaCodecSelector):com.google.android.exoplayer2.BaseRenderer");
    }

    private BaseRenderer buildMediaCodecVideoRenderer$1beb0fda(MediaCodecSelector mediaCodecSelector) {
        return new MediaCodecVideoRenderer(this.mContext, this.mMediaCodecSettingVod, new MediaCodecRendererMetaParameters(this.mMediaCodecPoolTracker), mediaCodecSelector, this.mHeroPlayerSetting.rendererAllowedJoiningTimeMs, true, this.mDrmSessionManager, true, this.mHandler, this.mEventListener, 0, this.mHeroPlayerSetting.useDummySurfaceExo2, this.mHeroPlayerSetting.isExo2AggresiveMicrostallFixEnabled, this.mHeroPlayerSetting.ignoreEmptyProfileLevels, this.mHeroPlayerSetting.decoderInitializationRetryTimeMs, this.mHeroPlayerSetting.decoderDequeueRetryTimeMs, this.mHeroPlayerSetting.renderRetryTimeMs, this.mHeroPlayerSetting.useOutputSurfaceWorkaround, null, false);
    }

    private Renderer buildAudioRenderer(VideoPlayRequest videoPlayRequest, DashManifest dashManifest, MediaCodecSelector mediaCodecSelector) {
        if (!this.mHeroPlayerSetting.enableSpatialOpusRendererExo2 || !is360Audio(videoPlayRequest, dashManifest)) {
            if (videoPlayRequest.mEnableLazyAudioLoading) {
                return new HeroMediaCodecAudioRenderer(this.mContext, this.mMediaCodecSettingVod, new MediaCodecRendererMetaParameters(this.mMediaCodecPoolTracker), mediaCodecSelector, this.mDrmSessionManager, true, videoPlayRequest.mVideoSource.mIsAudioDataListenerEnabled, this.mHandler, this.mEventListener, this.mHeroPlayerSetting, new AudioProcessor[0]);
            }
            return new MediaCodecAudioRenderer(this.mContext, this.mMediaCodecSettingVod, new MediaCodecRendererMetaParameters(this.mMediaCodecPoolTracker), mediaCodecSelector, this.mDrmSessionManager, true, videoPlayRequest.mVideoSource.mIsAudioDataListenerEnabled, this.mHeroPlayerSetting.isAudioDataSummaryEnabled, this.mHandler, this.mEventListener);
        }
        HeroServicePlayerCallback heroServicePlayerCallback = this.mHeroServicePlayer.mServicePlayerCallback;
        return null;
    }

    private TextRenderer buildTextRenderer(final HeroServicePlayer heroServicePlayer, HeroPlayerSetting heroPlayerSetting) {
        return new TextRenderer(new TextOutput() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.5
            @Override // com.google.android.exoplayer2.text.TextOutput
            public final void onCues(List<Cue> list) {
                ArrayList arrayList = new ArrayList();
                if (list != null) {
                    Iterator<Cue> it = list.iterator();
                    while (it.hasNext()) {
                        arrayList.add(new ParcelableCue(it.next().text));
                    }
                }
                heroServicePlayer.mServicePlayerCallback.onCues(arrayList);
            }
        }, this.mHandler.getLooper(), getSubtitleDecoderFactory(heroPlayerSetting));
    }

    private MetadataRenderer buildMetadataRenderer(final HeroServicePlayer heroServicePlayer, VideoPlayRequest videoPlayRequest) {
        return new MetadataRenderer(new MetadataOutput() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.6
            @Override // com.google.android.exoplayer2.metadata.MetadataOutput
            public final void onMetadata(Metadata metadata, long j) {
                if (metadata.entries.length > 0) {
                    EventMessage eventMessage = (EventMessage) metadata.entries[0];
                    heroServicePlayer.mServicePlayerCallback.onLiveEmsg(eventMessage.messageData, eventMessage.schemeIdUri, eventMessage.id, j);
                }
            }
        }, this.mHandler.getLooper(), MetadataDecoderFactory.DEFAULT, videoPlayRequest.mVideoSource != null ? videoPlayRequest.mVideoSource.mImfSpec : null);
    }

    private static boolean is360Audio(VideoPlayRequest videoPlayRequest, DashManifest dashManifest) {
        return videoPlayRequest.mVideoSource.mIsSpherical && dashManifest != null && dashManifest.getPeriodCount() > 0 && dashManifest.getPeriod(0).adaptationSets != null && dashManifest.getPeriod(0).adaptationSets.size() > 1 && dashManifest.getPeriod(0).adaptationSets.get(1).representations.size() > 0 && "audio/webm".equalsIgnoreCase(dashManifest.getPeriod(0).adaptationSets.get(1).representations.get(0).format.containerMimeType);
    }

    public static SubtitleDecoderFactory getSubtitleDecoderFactory(final HeroPlayerSetting heroPlayerSetting) {
        return new SubtitleDecoderFactory() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.7
            @Override // com.google.android.exoplayer2.text.SubtitleDecoderFactory
            public final boolean supportsFormat(Format format) {
                String str = format.sampleMimeType;
                return "application/x-mp4-vtt".equals(str) || "application/cea-608".equals(str) || "application/x-mp4-cea-608".equals(str) || "application/x-subrip".equals(str);
            }

            /* JADX WARN: Removed duplicated region for block: B:18:0x0036  */
            @Override // com.google.android.exoplayer2.text.SubtitleDecoderFactory
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final com.google.android.exoplayer2.text.SubtitleDecoder createDecoder(com.google.android.exoplayer2.Format r6) {
                /*
                    r5 = this;
                    java.lang.String r0 = r6.sampleMimeType
                    int r1 = r0.hashCode()
                    r2 = 930165504(0x37713300, float:1.4376594E-5)
                    r3 = 2
                    r4 = 1
                    if (r1 == r2) goto L2c
                    r2 = 1566015601(0x5d578071, float:9.705335E17)
                    if (r1 == r2) goto L22
                    r2 = 1668750253(0x63771bad, float:4.55834E21)
                    if (r1 == r2) goto L18
                    goto L36
                L18:
                    java.lang.String r1 = "application/x-subrip"
                    boolean r0 = r0.equals(r1)
                    if (r0 == 0) goto L36
                    r0 = 2
                    goto L37
                L22:
                    java.lang.String r1 = "application/cea-608"
                    boolean r0 = r0.equals(r1)
                    if (r0 == 0) goto L36
                    r0 = 0
                    goto L37
                L2c:
                    java.lang.String r1 = "application/x-mp4-cea-608"
                    boolean r0 = r0.equals(r1)
                    if (r0 == 0) goto L36
                    r0 = 1
                    goto L37
                L36:
                    r0 = -1
                L37:
                    if (r0 == 0) goto L67
                    if (r0 == r4) goto L67
                    if (r0 == r3) goto L55
                    java.lang.String r6 = r6.sampleMimeType
                    java.lang.String r0 = "application/x-mp4-vtt"
                    boolean r6 = r0.equals(r6)
                    if (r6 == 0) goto L4d
                    com.google.android.exoplayer2.text.webvtt.Mp4WebvttDecoder r6 = new com.google.android.exoplayer2.text.webvtt.Mp4WebvttDecoder
                    r6.<init>()
                    return r6
                L4d:
                    java.lang.IllegalArgumentException r6 = new java.lang.IllegalArgumentException
                    java.lang.String r0 = "Attempted to create decoder for unsupported format"
                    r6.<init>(r0)
                    throw r6
                L55:
                    com.facebook.video.heroplayer.setting.HeroPlayerSetting r6 = r1
                    boolean r6 = r6.sortSubripSubtitles
                    if (r6 == 0) goto L61
                    com.facebook.video.heroplayer.service.heroexoplayer2.HeroPlayer2SubripDecoder r6 = new com.facebook.video.heroplayer.service.heroexoplayer2.HeroPlayer2SubripDecoder
                    r6.<init>()
                    return r6
                L61:
                    com.google.android.exoplayer2.text.subrip.SubripDecoder r6 = new com.google.android.exoplayer2.text.subrip.SubripDecoder
                    r6.<init>()
                    return r6
                L67:
                    com.google.android.exoplayer2.text.cea.Cea608Decoder r0 = new com.google.android.exoplayer2.text.cea.Cea608Decoder
                    java.lang.String r1 = r6.sampleMimeType
                    int r6 = r6.accessibilityChannel
                    r0.<init>(r1, r6)
                    return r0
                */
                throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.AnonymousClass7.createDecoder(com.google.android.exoplayer2.Format):com.google.android.exoplayer2.text.SubtitleDecoder");
            }
        };
    }

    protected static DashManifest parseMPD(VideoPlayRequest videoPlayRequest, HeroPlayerSetting heroPlayerSetting) throws IOException, DashManifestHelper2.ManifestParsingException {
        if (heroPlayerSetting == null || heroPlayerSetting.mLowLatencySetting == null) {
            DashManifest mpd = DashManifestHelper2.parseMPD(new HeroDashManifestParser(heroPlayerSetting.parseManifestIdentifier, heroPlayerSetting.enableMixedCodecManifestSupport), videoPlayRequest.mVideoSource.mUri, videoPlayRequest.mVideoSource.mManifestContent);
            if (mpd != null) {
                return mpd;
            }
            throw new IOException("Missing manifest");
        }
        LowLatencySetting lowLatencySetting = heroPlayerSetting.mLowLatencySetting;
        throw null;
    }

    protected static String getBitrateInfo(DashManifestHelper2.VideoAudioRepresentation videoAudioRepresentation) {
        if (videoAudioRepresentation == null || videoAudioRepresentation.mVideoRepresentations == null || videoAudioRepresentation.mVideoRepresentations.isEmpty()) {
            return "";
        }
        int[] iArr = new int[videoAudioRepresentation.mVideoRepresentations.size()];
        for (int i = 0; i < iArr.length; i++) {
            iArr[i] = videoAudioRepresentation.mVideoRepresentations.get(i).format.bitrate;
        }
        Arrays.sort(iArr);
        StringBuilder sb = new StringBuilder();
        for (int i2 = 0; i2 < iArr.length - 1; i2++) {
            sb.append(iArr[i2]);
            sb.append(":");
        }
        sb.append(iArr[iArr.length - 1]);
        return sb.toString();
    }
}
