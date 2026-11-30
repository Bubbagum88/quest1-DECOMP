package com.facebook.video.heroplayer.service.heroexoplayer2;

import android.net.Uri;
import android.text.TextUtils;
import android.view.Surface;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.exoplayer.formatevaluator.HeroVideoFormatEvaluator;
import com.facebook.exoplayer.monitor.FbPlayerLiveTraceLogger;
import com.facebook.exoplayer.monitor.HttpTransferEventTracker;
import com.facebook.video.heroplayer.common.LiveTrace;
import com.facebook.video.heroplayer.common.LiveTraceFrameTracker;
import com.facebook.video.heroplayer.common.LiveTraceInfo;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorCode;
import com.facebook.video.heroplayer.common.VideoErrorDomain;
import com.facebook.video.heroplayer.common.VideoErrorInfo;
import com.facebook.video.heroplayer.exocustom.DashCustomQualitySelector;
import com.facebook.video.heroplayer.ipc.ParcelableFormat;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.service.CaptionsState;
import com.facebook.video.heroplayer.service.HeroLogger;
import com.facebook.video.heroplayer.service.HeroServicePlayer;
import com.facebook.video.heroplayer.service.errorcallback.ErrorCallbackHolder;
import com.facebook.video.heroplayer.service.exo2util.DashManifestHelper2;
import com.facebook.video.heroplayer.service.liveprefetcher.BaseManifestFetcher;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.audio.AudioRendererEventListener;
import com.google.android.exoplayer2.decoder.DecoderCounters;
import com.google.android.exoplayer2.source.MediaSource;
import com.google.android.exoplayer2.source.MediaSourceEventListener;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.source.dash.manifest.Representation;
import com.google.android.exoplayer2.upstream.FailoverStreamDryException;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.video.VideoRendererEventListener;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;

/* loaded from: classes.dex */
public final class HeroExoPlayer2EventListener implements AudioRendererEventListener, MediaSourceEventListener, VideoRendererEventListener {
    private final boolean mDisableTextRendererOn404InitSegmentLoadError;
    private final boolean mDisableTextRendererOn404LoadError;
    private final boolean mDisableTextRendererOn500InitSegmentLoadError;
    private final boolean mDisableTextRendererOn500LoadError;
    private final boolean mDisableTextTrackOnMissingTextAdaptationSet;
    private int mEraCurrentEventRepeatCount;
    private int mEraLoaderEventSequenceNumber;
    private int mEraRepeatCountFlushThreshold;
    private final HeroPlayerSetting mHeroPlayerSetting;
    private final HeroServicePlayer mHeroServicePlayer;
    private VideoErrorCode mLastRetryErrorCode;
    private final LiveTraceFrameTracker mLiveTraceFrameTracker;
    private final FbPlayerLiveTraceLogger mLiveTraceLogger;
    BaseManifestFetcher.LiveManifestTransferListener mManifestTransferEventTracker;
    private final boolean mSurfaceMPDFailoverImmediately;
    private String mVideoCodec = "";
    VideoPlayRequest mVideoPlayRequest;

    @Override // com.google.android.exoplayer2.audio.AudioRendererEventListener
    public final void onAudioInputFormatChanged(Format format) {
    }

    @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
    public final void onDroppedFrames$255f656(int i) {
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onLoadCanceled(int i, MediaSource.MediaPeriodId mediaPeriodId, MediaSourceEventListener.LoadEventInfo loadEventInfo, MediaSourceEventListener.MediaLoadData mediaLoadData) {
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onMediaPeriodCreated(int i, MediaSource.MediaPeriodId mediaPeriodId) {
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onMediaPeriodReleased(int i, MediaSource.MediaPeriodId mediaPeriodId) {
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onReadingStarted(int i, MediaSource.MediaPeriodId mediaPeriodId) {
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onUpstreamDiscarded(int i, MediaSource.MediaPeriodId mediaPeriodId, MediaSourceEventListener.MediaLoadData mediaLoadData) {
    }

    @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
    public final void onVideoDisabled(DecoderCounters decoderCounters) {
    }

    public HeroExoPlayer2EventListener(HeroServicePlayer heroServicePlayer, FbPlayerLiveTraceLogger fbPlayerLiveTraceLogger, LiveTraceFrameTracker liveTraceFrameTracker, int i, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, HeroPlayerSetting heroPlayerSetting) {
        this.mHeroServicePlayer = heroServicePlayer;
        this.mLiveTraceLogger = fbPlayerLiveTraceLogger;
        this.mLiveTraceFrameTracker = liveTraceFrameTracker;
        this.mEraRepeatCountFlushThreshold = i <= 0 ? 5 : i;
        this.mDisableTextRendererOn404LoadError = z;
        this.mDisableTextRendererOn404InitSegmentLoadError = z2;
        this.mDisableTextRendererOn500InitSegmentLoadError = z4;
        this.mDisableTextRendererOn500LoadError = z3;
        this.mSurfaceMPDFailoverImmediately = z5;
        this.mDisableTextTrackOnMissingTextAdaptationSet = z6;
        this.mHeroPlayerSetting = heroPlayerSetting;
    }

    @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
    public final void onVideoEnabled(DecoderCounters decoderCounters) {
        HeroServicePlayer heroServicePlayer = this.mHeroServicePlayer;
        heroServicePlayer.mDecoderCounters = decoderCounters;
        DashCustomQualitySelector customQualitySelector = heroServicePlayer.getCustomQualitySelector();
        if (customQualitySelector instanceof HeroVideoFormatEvaluator) {
            ((HeroVideoFormatEvaluator) customQualitySelector).updateFrameCounter(decoderCounters);
        }
    }

    @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
    public final void onVideoDecoderInitialized$44be06bf(String str, long j) {
        this.mHeroServicePlayer.mServicePlayerCallback.onDecoderInitialized(str, true, j);
        this.mHeroServicePlayer.setDecoderName(true, str);
    }

    @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
    public final void onVideoInputFormatChanged(Format format) {
        if (!this.mHeroPlayerSetting.enableMixeCodecManifestVideoCodecSwitchedLogging || format == null || format.sampleMimeType == null) {
            return;
        }
        if (TextUtils.isEmpty(this.mVideoCodec)) {
            this.mVideoCodec = format.sampleMimeType;
            return;
        }
        if (!this.mVideoCodec.equals(format.sampleMimeType)) {
            this.mHeroServicePlayer.mVideoCodecSwitchedDuringPlayback = true;
        }
        this.mVideoCodec = format.sampleMimeType;
    }

    @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
    public final void onVideoSizeChanged$3b4e098e(int i, int i2, float f) {
        this.mHeroServicePlayer.mServicePlayerCallback.onVideoSizeChanged(i, i2, f);
    }

    @Override // com.google.android.exoplayer2.video.VideoRendererEventListener
    public final void onRenderedFirstFrame(Surface surface) {
        HeroServicePlayer heroServicePlayer = this.mHeroServicePlayer;
        heroServicePlayer.mSurfaceDrawn = surface;
        heroServicePlayer.detectBlackScreen(surface.isValid());
        this.mHeroServicePlayer.mServicePlayerCallback.onDrawnToSurface();
    }

    @Override // com.google.android.exoplayer2.audio.AudioRendererEventListener
    public final void onAudioDecoderInitialized$44be06bf(String str, long j) {
        this.mHeroServicePlayer.mServicePlayerCallback.onDecoderInitialized(str, false, j);
        this.mHeroServicePlayer.setDecoderName(false, str);
    }

    @Override // com.google.android.exoplayer2.audio.AudioRendererEventListener
    public final void onNewAudioData(byte[] bArr, long j) {
        this.mHeroServicePlayer.mServicePlayerCallback.onNewAudioData(bArr, j);
    }

    @Override // com.google.android.exoplayer2.audio.AudioRendererEventListener
    public final void onAudioDataSummaryUpdated(int i) {
        this.mHeroServicePlayer.mServicePlayerCallback.onAudioDataSummaryUpdated(i);
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onLoadStarted(int i, MediaSource.MediaPeriodId mediaPeriodId, MediaSourceEventListener.LoadEventInfo loadEventInfo, MediaSourceEventListener.MediaLoadData mediaLoadData) {
        BaseManifestFetcher.LiveManifestTransferListener liveManifestTransferListener;
        if (mediaLoadData.dataType != 4 || (liveManifestTransferListener = this.mManifestTransferEventTracker) == null) {
            return;
        }
        liveManifestTransferListener.onTransferRequested(loadEventInfo.dataSpec);
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onLoadCompleted(int i, MediaSource.MediaPeriodId mediaPeriodId, MediaSourceEventListener.LoadEventInfo loadEventInfo, MediaSourceEventListener.MediaLoadData mediaLoadData, Object obj, Object obj2) {
        boolean z;
        boolean z2;
        BaseManifestFetcher.LiveManifestTransferListener liveManifestTransferListener;
        if (mediaLoadData.dataType == 4 && (liveManifestTransferListener = this.mManifestTransferEventTracker) != null) {
            if (obj instanceof DashManifest) {
                DashManifest dashManifest = (DashManifest) obj;
                long[] manifestRange = DashManifestHelper2.getManifestRange(dashManifest);
                BaseManifestFetcher.LiveManifestTransferListener liveManifestTransferListener2 = this.mManifestTransferEventTracker;
                long j = manifestRange[0];
                long j2 = manifestRange[1];
                long j3 = manifestRange[2];
                boolean z3 = dashManifest.isFBMS;
                boolean z4 = dashManifest.dynamic;
                boolean z5 = dashManifest.fbIsTemplated;
                boolean z6 = dashManifest.isFbPredictiveDASH;
                HttpTransferEventTracker httpTransferEventTracker = liveManifestTransferListener2.mHttpTransferEventTracker;
                httpTransferEventTracker.mFirstSegmentStartTimestamp = j;
                httpTransferEventTracker.mLastSegmentEndTimestamp = j2;
                httpTransferEventTracker.mNumSegments = j3;
                httpTransferEventTracker.mIsFBMS = z3;
                httpTransferEventTracker.mIsManifestDynamic = z4;
                httpTransferEventTracker.mIsTemplatedManifest = z5;
                httpTransferEventTracker.mIsFbPredictiveDASH = z6;
                liveManifestTransferListener2.mHttpTransferEventTracker.onTransferEnd(liveManifestTransferListener2.mTransferEndTimeMs);
                FbPlayerLiveTraceLogger fbPlayerLiveTraceLogger = this.mLiveTraceLogger;
                if (fbPlayerLiveTraceLogger != null) {
                    fbPlayerLiveTraceLogger.setLoapStreamInfo(this.mVideoPlayRequest.mVideoSource.mVideoId, dashManifest.loapStreamId, dashManifest.loapStreamType);
                }
            } else {
                liveManifestTransferListener.mHttpTransferEventTracker.onTransferEnd(liveManifestTransferListener.mTransferEndTimeMs);
            }
        }
        if (this.mDisableTextTrackOnMissingTextAdaptationSet && mediaLoadData.dataType == 4 && (obj instanceof DashManifest) && (obj2 instanceof DashManifest)) {
            DashManifest dashManifest2 = (DashManifest) obj;
            DashManifest dashManifest3 = (DashManifest) obj2;
            if (this.mVideoPlayRequest.isDashLive()) {
                String webvttTextRepresentationLanguage = getWebvttTextRepresentationLanguage(dashManifest3);
                if (dashManifest3.usingASRCaptions && webvttTextRepresentationLanguage != null) {
                    String webvttTextRepresentationLanguage2 = getWebvttTextRepresentationLanguage(dashManifest2);
                    if (!dashManifest2.usingASRCaptions) {
                        z2 = true;
                        z = false;
                    } else if (webvttTextRepresentationLanguage2 == null) {
                        z = false;
                        Util.logWarn(HeroLogger.TAG, "Hero2EventListener", "Encountered Manifest with usingASRCaptions=true but without a text adaptationSet");
                        z2 = true;
                    } else {
                        z = false;
                        z2 = false;
                    }
                    if (z2) {
                        this.mHeroServicePlayer.enableTextTrack(z);
                        return;
                    }
                    if (this.mHeroPlayerSetting.enableTextTrackWithKnownLanguage && "default".equals(webvttTextRepresentationLanguage) && !"default".equals(webvttTextRepresentationLanguage2)) {
                        z = true;
                    }
                    if (z) {
                        HeroServicePlayer heroServicePlayer = this.mHeroServicePlayer;
                        heroServicePlayer.sendMessage(heroServicePlayer.mHandler.obtainMessage(33, new CaptionsState(webvttTextRepresentationLanguage2, true)));
                    }
                }
            }
        }
    }

    private static String getWebvttTextRepresentationLanguage(DashManifest dashManifest) {
        Format format;
        List<Representation> textRepresentation = DashManifestHelper2.getTextRepresentation(dashManifest);
        if (!((textRepresentation == null || textRepresentation.isEmpty()) ? false : true) || (format = textRepresentation.get(0).format) == null || format.language == null) {
            return null;
        }
        return format.language;
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onLoadError(int i, MediaSource.MediaPeriodId mediaPeriodId, MediaSourceEventListener.LoadEventInfo loadEventInfo, MediaSourceEventListener.MediaLoadData mediaLoadData, IOException iOException, boolean z) {
        BaseManifestFetcher.LiveManifestTransferListener liveManifestTransferListener;
        if (mediaLoadData.dataType == 4 && (liveManifestTransferListener = this.mManifestTransferEventTracker) != null) {
            liveManifestTransferListener.mHttpTransferEventTracker.onTransferError(iOException);
            if (liveManifestTransferListener.mForwardListener != null) {
                liveManifestTransferListener.mForwardListener.onTransferError(iOException);
            }
        }
        if (mediaLoadData.dataType == 4 && (iOException instanceof FailoverStreamDryException) && this.mSurfaceMPDFailoverImmediately) {
            this.mHeroServicePlayer.reportError(VideoErrorDomain.EXOPLAYER2_SOURCE, ExoPlaybackException.createForSource(iOException));
        }
        if (this.mDisableTextRendererOn404LoadError && mediaLoadData.trackType == 3 && mediaLoadData.dataType == 1 && (iOException instanceof HttpDataSource.InvalidResponseCodeException) && ((HttpDataSource.InvalidResponseCodeException) iOException).responseCode == 404) {
            this.mHeroServicePlayer.enableTextTrack(false);
        }
        if (this.mDisableTextRendererOn500LoadError && mediaLoadData.trackType == 3 && mediaLoadData.dataType == 1 && (iOException instanceof HttpDataSource.InvalidResponseCodeException) && ((HttpDataSource.InvalidResponseCodeException) iOException).responseCode >= 500) {
            this.mHeroServicePlayer.enableTextTrack(false);
        }
        if (this.mDisableTextRendererOn404InitSegmentLoadError && mediaLoadData.trackType == 3 && mediaLoadData.dataType == 2 && (iOException instanceof HttpDataSource.InvalidResponseCodeException) && ((HttpDataSource.InvalidResponseCodeException) iOException).responseCode == 404) {
            this.mHeroServicePlayer.enableTextTrack(false);
        }
        if (this.mDisableTextRendererOn500InitSegmentLoadError && mediaLoadData.trackType == 3 && mediaLoadData.dataType == 2 && (iOException instanceof HttpDataSource.InvalidResponseCodeException) && ((HttpDataSource.InvalidResponseCodeException) iOException).responseCode >= 500) {
            this.mHeroServicePlayer.enableTextTrack(false);
        }
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onLoadRetry(int i, MediaSource.MediaPeriodId mediaPeriodId, MediaSourceEventListener.LoadEventInfo loadEventInfo, MediaSourceEventListener.MediaLoadData mediaLoadData, IOException iOException, int i2, boolean z) {
        if (this.mHeroPlayerSetting.disableTextEraLoggingOnLoadRetry && mediaLoadData.trackType == 3) {
            return;
        }
        VideoErrorInfo videoErrorInfo = new VideoErrorInfo();
        String strLocaleSafe = "";
        try {
            videoErrorInfo = this.mHeroServicePlayer.convertExoError(VideoErrorDomain.EXOPLAYER2_SOURCE, ExoPlaybackException.createForSource(iOException));
            if (videoErrorInfo.errorCode != this.mLastRetryErrorCode) {
                this.mLastRetryErrorCode = videoErrorInfo.errorCode;
                this.mEraCurrentEventRepeatCount = 0;
            }
            if (this.mEraCurrentEventRepeatCount % this.mEraRepeatCountFlushThreshold == 0) {
                String string = (loadEventInfo == null || loadEventInfo.dataSpec == null || loadEventInfo.dataSpec.uri == null) ? "null" : loadEventInfo.dataSpec.uri.toString();
                Object[] objArr = new Object[7];
                objArr[0] = z ? "LoaderRetry" : "ContinueLoading";
                objArr[1] = Integer.valueOf(this.mEraCurrentEventRepeatCount);
                objArr[2] = Integer.valueOf(this.mEraLoaderEventSequenceNumber);
                objArr[3] = Integer.valueOf(this.mEraRepeatCountFlushThreshold);
                objArr[4] = Integer.valueOf(mediaLoadData != null ? mediaLoadData.dataType : 0);
                objArr[5] = Integer.valueOf(mediaLoadData != null ? mediaLoadData.trackType : -1);
                objArr[6] = (mediaLoadData == null || mediaLoadData.trackFormat == null) ? "null" : mediaLoadData.trackFormat.mFbFormatExtension.fbQualityLabel;
                strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%s:[%d;%d;%d][%d;%d;%s]", objArr);
                this.mHeroServicePlayer.mServicePlayerCallback.onErrorRecoveryAttempt(videoErrorInfo.errorDomain.value, videoErrorInfo.errorCode.name(), videoErrorInfo.message, videoErrorInfo.proxyStatus, string, strLocaleSafe, "");
            }
            this.mEraCurrentEventRepeatCount++;
            this.mEraLoaderEventSequenceNumber++;
        } catch (Exception e) {
            Object[] objArr2 = new Object[8];
            objArr2[0] = strLocaleSafe;
            objArr2[1] = String.valueOf(loadEventInfo);
            objArr2[2] = String.valueOf(mediaLoadData);
            objArr2[3] = mediaLoadData != null ? String.valueOf(mediaLoadData.trackFormat) : "null";
            objArr2[4] = videoErrorInfo.errorCode;
            objArr2[5] = videoErrorInfo.errorDomain;
            objArr2[6] = videoErrorInfo.message;
            objArr2[7] = iOException != null ? iOException.getMessage() : "null";
            String strLocaleSafe2 = StringFormatUtil.formatStrLocaleSafe("onLoadRetry: caught exception, reason=%s, loadEventInfo=%s, mediaLoadData=%s, trackFormat=%s, errorCode=%s, errorDomain=%s, errorMsg=%s, IOException=%s", objArr2);
            HeroLogger.verboseError(this.mHeroServicePlayer, e, strLocaleSafe2, new Object[0]);
            if (ErrorCallbackHolder.INSTANCE.errorCallback != null) {
                VideoErrorCode.HERO_SERVICE_ERROR.name();
                new StringBuilder("Hero2EventListener.").append(strLocaleSafe2);
            }
        }
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onErrorRecoveryAttempt(IOException iOException, String str, String str2) {
        try {
            VideoErrorInfo videoErrorInfoConvertExoError = this.mHeroServicePlayer.convertExoError(VideoErrorDomain.EXOPLAYER2_SOURCE, ExoPlaybackException.createForSource(iOException));
            this.mHeroServicePlayer.mServicePlayerCallback.onErrorRecoveryAttempt(videoErrorInfoConvertExoError.errorDomain.value, videoErrorInfoConvertExoError.errorCode.name(), videoErrorInfoConvertExoError.message, videoErrorInfoConvertExoError.proxyStatus, str, str2, "");
        } catch (Exception e) {
            HeroServicePlayer heroServicePlayer = this.mHeroServicePlayer;
            Object[] objArr = new Object[3];
            objArr[0] = str2;
            objArr[1] = iOException != null ? iOException.getMessage() : "null IOException";
            objArr[2] = str;
            HeroLogger.verboseError(heroServicePlayer, e, "onErrorRecoveryAttempt: caught exception, reason=%s, errorMsg=%s, url=%s", objArr);
        }
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onDownstreamFormatChanged(int i, MediaSource.MediaPeriodId mediaPeriodId, MediaSourceEventListener.MediaLoadData mediaLoadData) {
        Format format = mediaLoadData.trackFormat;
        ParcelableFormat parcelableFormat = format == null ? null : new ParcelableFormat(format.id, format.sampleMimeType, format.width, format.height, format.frameRate, format.channelCount, format.sampleRate, format.bitrate, format.language, format.codecs, format.mFbFormatExtension.fbQualityLabel, format.mFbFormatExtension.fbPlaybackResolutionMos, format.mFbFormatExtension.fbPlaybackResolutionMosConfidenceLevel, format.mFbFormatExtension.fbEncodingTag, format.mFbFormatExtension.fbIsHvqLandscape, format.mFbFormatExtension.fbIsHvqPortrait, format.mFbFormatExtension.fbAvoidOnCellularForUnintentionalView, format.mFbFormatExtension.fbAvoidOnCellularForIntentionalView, format.mFbFormatExtension.fbAvoidOnCellularDataSaverForUnintentionalView, format.mFbFormatExtension.fbAvoidOnCellularDataSaverForIntentionalView, format.mFbFormatExtension.fbAvoidOnABRForUnintentionalView, format.mFbFormatExtension.fbAvoidOnABRForIntentionalView, format.mFbFormatExtension.fbIsProtectedContent, format.mFbFormatExtension.fbIsDefaultFormat, format.mFbFormatExtension.fbMaxBandwidth, format.containerMimeType);
        VideoPlayRequest videoPlayRequest = this.mVideoPlayRequest;
        String string = (videoPlayRequest == null || videoPlayRequest.mVideoSource == null || this.mVideoPlayRequest.mVideoSource.mUri == null) ? "" : this.mVideoPlayRequest.mVideoSource.mUri.toString();
        DashCustomQualitySelector customQualitySelector = this.mHeroServicePlayer.getCustomQualitySelector();
        List<String> customQualities = customQualitySelector != null ? customQualitySelector.getCustomQualities() : new ArrayList<>();
        HeroServicePlayer heroServicePlayer = this.mHeroServicePlayer;
        heroServicePlayer.verboseDebug("onDownstreamFormatChange", new Object[0]);
        heroServicePlayer.sendMessage(heroServicePlayer.mHandler.obtainMessage(39, format));
        this.mHeroServicePlayer.mServicePlayerCallback.onDownstreamFormatChanged(parcelableFormat, string, customQualities);
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onLiveTraceEventMessage(Uri uri, String str) throws JSONException {
        LiveTrace liveTrace;
        if (this.mLiveTraceLogger == null || this.mLiveTraceFrameTracker == null) {
            return;
        }
        String string = uri.toString();
        String str2 = this.mVideoPlayRequest.mVideoSource.mVideoId;
        LiveTraceFrameTracker liveTraceFrameTracker = this.mLiveTraceFrameTracker;
        LiveTraceInfo[] liveTraceInfoFromJson = LiveTrace.getLiveTraceInfoFromJson(str);
        if (liveTraceInfoFromJson == null || liveTraceInfoFromJson.length == 0) {
            liveTrace = null;
        } else {
            LiveTrace liveTraceFindLiveTraceByTraceId = liveTraceFrameTracker.findLiveTraceByTraceId(liveTraceInfoFromJson[0].traceId);
            if (liveTraceFindLiveTraceByTraceId == null) {
                liveTraceFindLiveTraceByTraceId = liveTraceFrameTracker.findLiveTraceByUri(string);
            }
            String str3 = LiveTrace.PARENT_SOURCE_CACHE.get(string);
            if (str3 == null) {
                str3 = liveTraceFindLiveTraceByTraceId != null ? liveTraceFindLiveTraceByTraceId.parentSource : null;
            }
            liveTrace = new LiveTrace(string, str2, liveTraceInfoFromJson, str3, liveTraceFindLiveTraceByTraceId != null ? liveTraceFindLiveTraceByTraceId.hitCache : null, "SUCCESS", System.currentTimeMillis(), null);
        }
        this.mLiveTraceLogger.logFrameDownloaded(liveTrace);
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onImfEventEmsgReceived(byte[] bArr, String str, long j) {
        this.mHeroServicePlayer.mServicePlayerCallback.onImfEventEmsgReceived(bArr, str, j);
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onAudioFrameChecksum(long j, long j2) {
        this.mHeroServicePlayer.mServicePlayerCallback.onAudioFrameChecksum(j, j2);
    }

    @Override // com.google.android.exoplayer2.source.MediaSourceEventListener
    public final void onTrackSelectionFallback(Format format, Format format2, String str, String str2, IOException iOException) {
        ParcelableFormat parcelableFormat = format == null ? null : new ParcelableFormat(format.id, format.containerMimeType, format.width, format.height, format.frameRate, format.channelCount, format.sampleRate, format.bitrate, format.language, format.codecs, format.mFbFormatExtension.fbQualityLabel, format.mFbFormatExtension.fbPlaybackResolutionMos, format.mFbFormatExtension.fbPlaybackResolutionMosConfidenceLevel, format.mFbFormatExtension.fbEncodingTag, format.mFbFormatExtension.fbIsHvqLandscape, format.mFbFormatExtension.fbIsHvqPortrait, format.mFbFormatExtension.fbAvoidOnCellularForUnintentionalView, format.mFbFormatExtension.fbAvoidOnCellularForIntentionalView, format.mFbFormatExtension.fbAvoidOnCellularDataSaverForUnintentionalView, format.mFbFormatExtension.fbAvoidOnCellularDataSaverForIntentionalView, format.mFbFormatExtension.fbAvoidOnABRForUnintentionalView, format.mFbFormatExtension.fbAvoidOnABRForIntentionalView, format.mFbFormatExtension.fbIsProtectedContent, format.mFbFormatExtension.fbIsDefaultFormat, format.mFbFormatExtension.fbMaxBandwidth, format.containerMimeType);
        ParcelableFormat parcelableFormat2 = format2 == null ? null : new ParcelableFormat(format2.id, format2.containerMimeType, format2.width, format2.height, format2.frameRate, format2.channelCount, format2.sampleRate, format2.bitrate, format2.language, format2.codecs, format2.mFbFormatExtension.fbQualityLabel, format2.mFbFormatExtension.fbPlaybackResolutionMos, format2.mFbFormatExtension.fbPlaybackResolutionMosConfidenceLevel, format2.mFbFormatExtension.fbEncodingTag, format2.mFbFormatExtension.fbIsHvqLandscape, format2.mFbFormatExtension.fbIsHvqPortrait, format2.mFbFormatExtension.fbAvoidOnCellularForUnintentionalView, format2.mFbFormatExtension.fbAvoidOnCellularForIntentionalView, format2.mFbFormatExtension.fbAvoidOnCellularDataSaverForUnintentionalView, format2.mFbFormatExtension.fbAvoidOnCellularDataSaverForIntentionalView, format2.mFbFormatExtension.fbAvoidOnABRForUnintentionalView, format2.mFbFormatExtension.fbAvoidOnABRForIntentionalView, format2.mFbFormatExtension.fbIsProtectedContent, format2.mFbFormatExtension.fbIsDefaultFormat, format2.mFbFormatExtension.fbMaxBandwidth, format2.containerMimeType);
        DashCustomQualitySelector customQualitySelector = this.mHeroServicePlayer.getCustomQualitySelector();
        List<String> customQualities = customQualitySelector != null ? customQualitySelector.getCustomQualities() : new ArrayList<>();
        VideoErrorInfo videoErrorInfoConvertExoError = this.mHeroServicePlayer.convertExoError(VideoErrorDomain.EXOPLAYER2_SOURCE, ExoPlaybackException.createForSource(iOException));
        this.mHeroServicePlayer.mServicePlayerCallback.onTrackSelectionFallback(parcelableFormat, parcelableFormat2, str, customQualities, str2, videoErrorInfoConvertExoError.errorDomain.value, videoErrorInfoConvertExoError.errorCode.name(), videoErrorInfoConvertExoError.message, videoErrorInfoConvertExoError.proxyStatus);
    }
}
