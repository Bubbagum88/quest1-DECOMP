package com.facebook.video.heroplayer.client.vrheroplayer;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.analytics.HeroSharedEventLogger;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorCode;
import com.facebook.video.heroplayer.common.VideoErrorDomain;
import com.facebook.video.heroplayer.common.VideoErrorInfo;
import com.facebook.video.heroplayer.common.oculus.ClientAnalyticsData;
import com.facebook.video.heroplayer.common.oculus.VrVideoInfo;
import com.facebook.video.heroplayer.exocustom.HeroExoUtil;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.logging.api.CancelledRequestedPlayingLogEvent;
import com.facebook.video.heroplayer.logging.api.ErrorLogEvent;
import com.facebook.video.heroplayer.logging.api.FinishedPlayingLogEvent;
import com.facebook.video.heroplayer.logging.api.MediaFormat;
import com.facebook.video.heroplayer.logging.api.PausedLogEvent;
import com.facebook.video.heroplayer.logging.api.PlaybackFormatInfo;
import com.facebook.video.heroplayer.logging.api.PlayerWarningLogEvent;
import com.facebook.video.heroplayer.logging.api.RepresentationEndedLogEvent;
import com.facebook.video.heroplayer.logging.api.RequestedPlayingLogEvent;
import com.facebook.video.heroplayer.logging.api.StallLogging;
import com.facebook.video.heroplayer.logging.api.StallSessionInfo;
import com.facebook.video.heroplayer.logging.api.StartedPlayingLogEvent;
import com.facebook.video.heroplayer.logging.api.UnpausedLogEvent;
import com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger;
import com.oculus.video.analytics.VideoPlayerAnalyticsContextProvider;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusVideoPlaybackQPLMarkerLogger implements VideoStateBasedLogger {
    private QplLogger mQplLogger;
    private final long mSessionId;
    private final VideoPlayerAnalyticsContextProvider mVideoPlayerAnalyticsContextProvider;
    private static final MediaFormat VIDEO_FORMAT_FALLBACK = new MediaFormat(null, "", 0, null, 0, 0);
    private static final MediaFormat AUDIO_FORMAT_FALLBACK = new MediaFormat(null, "", 0, null, 0, 0);
    String mPlayerId = "not_initialized";
    final AtomicReference<VideoPlayRequest> mVideoPlayRequest = new AtomicReference<>();

    public OculusVideoPlaybackQPLMarkerLogger(VideoPlayerAnalyticsContextProvider videoPlayerAnalyticsContextProvider, long j) {
        this.mVideoPlayerAnalyticsContextProvider = videoPlayerAnalyticsContextProvider;
        this.mSessionId = j;
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logRequestedPlaying(RequestedPlayingLogEvent requestedPlayingLogEvent) {
        logEvent(createCommonAttributes(HeroSharedEventLogger.PlaybackState.REQUEST_PLAYING, requestedPlayingLogEvent.playbackFormatInfo, requestedPlayingLogEvent.streamingFormat, null, null, null, null, Long.valueOf(requestedPlayingLogEvent.currentPositionMs)));
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logStartedPlaying(StartedPlayingLogEvent startedPlayingLogEvent) {
        logEvent(createCommonAttributes(HeroSharedEventLogger.PlaybackState.START_PLAYING, startedPlayingLogEvent.playbackFormatInfo, startedPlayingLogEvent.streamingFormat, startedPlayingLogEvent.servicePlayerState, startedPlayingLogEvent.stallLogging, startedPlayingLogEvent.lastError, startedPlayingLogEvent.lastRetry, null));
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logUnpausedPlaying(UnpausedLogEvent unpausedLogEvent) {
        logEvent(createCommonAttributes(HeroSharedEventLogger.PlaybackState.START_PLAYING, unpausedLogEvent.playbackFormatInfo, unpausedLogEvent.streamingFormat, unpausedLogEvent.servicePlayerState, unpausedLogEvent.stallLogging, unpausedLogEvent.lastError, unpausedLogEvent.lastRetry, null));
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logPaused(PausedLogEvent pausedLogEvent) {
        logEvent(createCommonAttributes(HeroSharedEventLogger.PlaybackState.PAUSE, pausedLogEvent.playbackFormatInfo, pausedLogEvent.streamingFormat, null, pausedLogEvent.stallLogging, pausedLogEvent.lastError, pausedLogEvent.lastRetry, Long.valueOf(pausedLogEvent.currentPositionMs)));
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logFinishedPlayingEvent(FinishedPlayingLogEvent finishedPlayingLogEvent) {
        logEvent(createCommonAttributes(HeroSharedEventLogger.PlaybackState.FINISHED, finishedPlayingLogEvent.playbackFormatInfo, finishedPlayingLogEvent.streamingFormat, null, finishedPlayingLogEvent.stallLogging, null, null, Long.valueOf(finishedPlayingLogEvent.currentPositionMs)));
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logCancelledRequestedPlaying(CancelledRequestedPlayingLogEvent cancelledRequestedPlayingLogEvent) {
        logEvent(createCommonAttributes(HeroSharedEventLogger.PlaybackState.CANCEL_START, cancelledRequestedPlayingLogEvent.playbackFormatInfo, cancelledRequestedPlayingLogEvent.streamingFormat, cancelledRequestedPlayingLogEvent.servicePlayerState, cancelledRequestedPlayingLogEvent.stallLogging, cancelledRequestedPlayingLogEvent.lastError, cancelledRequestedPlayingLogEvent.lastRetry, null));
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logError(ErrorLogEvent errorLogEvent) {
        String str;
        String str2;
        VideoErrorInfo videoErrorInfo = errorLogEvent.videoErrorInfo;
        VideoErrorDomain videoErrorDomain = videoErrorInfo.errorDomain;
        VideoErrorCode videoErrorCode = videoErrorInfo.errorCode;
        String str3 = videoErrorInfo.message;
        VideoPlayRequest videoPlayRequest = this.mVideoPlayRequest.get();
        str = "UNKNOWN_VIDEO_ID";
        if (videoPlayRequest != null) {
            str = videoPlayRequest.mVideoSource.mVideoId != null ? videoPlayRequest.mVideoSource.mVideoId : "UNKNOWN_VIDEO_ID";
            str2 = videoPlayRequest.mVideoSource.mPlayOrigin;
        } else {
            str2 = null;
        }
        getQplLogger().markerStart(68226423);
        String str4 = this.mPlayerId;
        String str5 = videoErrorDomain.value;
        String strName = videoErrorCode.name();
        HashMap map = new HashMap();
        map.put("state", HeroSharedEventLogger.PlaybackState.PLAYER_ERROR.name());
        map.put("time_ms", Long.toString(System.currentTimeMillis()));
        map.put("video_id", str);
        map.put("player_id", String.valueOf(str4));
        map.put("vp_session_id", null);
        if (str5 != null) {
            map.put("error_domain", str5);
        }
        if (strName != null) {
            map.put("error_code", strName);
        }
        if (str3 != null) {
            map.put("error_details", str3);
        }
        if (str2 != null) {
            map.put("player_origin", str2);
        }
        this.mVideoPlayerAnalyticsContextProvider.addCommonAnnotations(this.mSessionId, map);
        markerAnnotateWithMap(map);
        getQplLogger().markerEnd(68226423, (short) 2);
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logPlayerWarning(PlayerWarningLogEvent playerWarningLogEvent) {
        VideoErrorInfo videoErrorInfo = playerWarningLogEvent.videoErrorInfo;
        VideoErrorDomain videoErrorDomain = videoErrorInfo.errorDomain;
        VideoErrorCode videoErrorCode = videoErrorInfo.errorCode;
        String str = videoErrorInfo.message;
        VideoPlayRequest videoPlayRequest = this.mVideoPlayRequest.get();
        String str2 = "UNKNOWN_VIDEO_ID";
        if (videoPlayRequest != null && videoPlayRequest.mVideoSource.mVideoId != null) {
            str2 = videoPlayRequest.mVideoSource.mVideoId;
        }
        getQplLogger().markerStart(68226423);
        String str3 = videoErrorDomain.value;
        String strName = videoErrorCode.name();
        HashMap map = new HashMap();
        map.put("state", HeroSharedEventLogger.PlaybackState.PLAYER_WARNING.name());
        map.put("time_ms", Long.toString(System.currentTimeMillis()));
        map.put("video_id", str2);
        map.put("player_id", "0");
        if (str3 != null) {
            map.put("error_domain", str3);
        }
        if (strName != null) {
            map.put("error_code", strName);
        }
        if (str != null) {
            map.put("error_details", str);
        }
        map.put("player_id", this.mPlayerId);
        this.mVideoPlayerAnalyticsContextProvider.addCommonAnnotations(this.mSessionId, map);
        markerAnnotateWithMap(map);
        getQplLogger().markerEnd(68226423, (short) 2);
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logRepresentationEnded(RepresentationEndedLogEvent representationEndedLogEvent) {
        MediaFormat mediaFormat;
        if (representationEndedLogEvent.playbackFormatInfo == null || representationEndedLogEvent.playbackFormatInfo.endedOrCurrentVideoFormat == null || representationEndedLogEvent.streamingFormat == null || representationEndedLogEvent.streamingFormat != Util.StreamingFormat.DASH) {
            return;
        }
        Map<String, String> mapCreateCommonAttributes = createCommonAttributes(HeroSharedEventLogger.PlaybackState.REPRESENTATION_ENDED, representationEndedLogEvent.playbackFormatInfo, representationEndedLogEvent.streamingFormat, null, null, null, null, Long.valueOf(representationEndedLogEvent.currentPositionMs));
        PlaybackFormatInfo playbackFormatInfo = representationEndedLogEvent.playbackFormatInfo;
        if (Util.StreamingFormat.DASH.equals(representationEndedLogEvent.streamingFormat) && playbackFormatInfo != null && (mediaFormat = playbackFormatInfo.nextFormat) != null) {
            mapCreateCommonAttributes.put("next_representation_id", mediaFormat.id);
        }
        logEvent(mapCreateCommonAttributes);
    }

    private Map<String, String> createCommonAttributes(HeroSharedEventLogger.PlaybackState playbackState, PlaybackFormatInfo playbackFormatInfo, Util.StreamingFormat streamingFormat, ServicePlayerState servicePlayerState, StallLogging stallLogging, String str, String str2, Long l) {
        String str3;
        String str4;
        long j;
        float f;
        VideoPlayRequest videoPlayRequest = this.mVideoPlayRequest.get();
        String str5 = null;
        if (videoPlayRequest != null) {
            String str6 = videoPlayRequest.mVideoSource.mVideoId;
            str4 = videoPlayRequest.mVideoSource.mPlayOrigin;
            str3 = str6;
        } else {
            str3 = null;
            str4 = null;
        }
        MediaFormat mediaFormat = VIDEO_FORMAT_FALLBACK;
        MediaFormat mediaFormat2 = AUDIO_FORMAT_FALLBACK;
        if (playbackFormatInfo != null) {
            if (playbackFormatInfo.endedOrCurrentVideoFormat != null) {
                mediaFormat = playbackFormatInfo.endedOrCurrentVideoFormat;
            }
            if (playbackFormatInfo.endedOrCurrentAudioFormat != null) {
                mediaFormat2 = playbackFormatInfo.endedOrCurrentAudioFormat;
            }
        }
        long jLongValue = l != null ? l.longValue() : 0L;
        if (servicePlayerState != null) {
            if (jLongValue == 0) {
                jLongValue = (int) servicePlayerState.getCurrentPosition();
            }
            j = servicePlayerState.mBufferedPosition;
        } else {
            j = 0;
        }
        long j2 = jLongValue;
        if (stallLogging != null) {
            StallSessionInfo stallSessionInfo = stallLogging.playbackStallSessionInfo;
            str5 = stallLogging.startStallReason;
            f = stallSessionInfo.stallTimeS;
        } else {
            f = 0.0f;
        }
        Map<String, String> mapCreateVideoPlaybackStateMap = HeroSharedEventLogger.createVideoPlaybackStateMap(str3, this.mPlayerId, null, playbackState, (int) j2, j2, 0L, streamingFormat, 0, Boolean.FALSE, mediaFormat.bitrate, mediaFormat.qualityLabel, 0, null, str4, null, mediaFormat.id, mediaFormat2.id, null, 0, 0, 0, mediaFormat.width, mediaFormat.height, j, 0L);
        if (!HeroExoUtil.StartStallReason.UNKNOWN.value.equals(str5)) {
            mapCreateVideoPlaybackStateMap.put("start_stall_reason", str5);
            mapCreateVideoPlaybackStateMap.put("stall_time", Long.toString((long) f));
        }
        if (str != null) {
            mapCreateVideoPlaybackStateMap.put("last_error", str);
        }
        if (str2 != null) {
            mapCreateVideoPlaybackStateMap.put("last_retry", str2);
        }
        this.mVideoPlayerAnalyticsContextProvider.addCommonAnnotations(this.mSessionId, mapCreateVideoPlaybackStateMap);
        return mapCreateVideoPlaybackStateMap;
    }

    private void logEvent(Map<String, String> map) {
        Map<String, String> baseAttributes = getBaseAttributes();
        baseAttributes.putAll(map);
        getQplLogger().markerStart(68226423);
        markerAnnotateWithMap(baseAttributes);
        getQplLogger().markerEnd(68226423);
    }

    private void markerAnnotateWithMap(Map<String, String> map) {
        for (Map.Entry<String, String> entry : map.entrySet()) {
            getQplLogger().markerAnnotation(68226423, entry.getKey(), entry.getValue());
        }
    }

    private Map<String, String> getBaseAttributes() {
        VrVideoInfo vrVideoInfo;
        ClientAnalyticsData clientAnalyticsData;
        HashMap map = new HashMap();
        VideoPlayRequest videoPlayRequest = this.mVideoPlayRequest.get();
        if (videoPlayRequest != null && (vrVideoInfo = videoPlayRequest.mVrVideoInfo) != null && (clientAnalyticsData = vrVideoInfo.getClientAnalyticsData()) != null) {
            map.put("play_reason", clientAnalyticsData.getSafeString("videoPlayReason"));
        }
        return map;
    }

    private QplLogger getQplLogger() {
        if (this.mQplLogger == null) {
            this.mQplLogger = new OculusQplLogger();
        }
        return this.mQplLogger;
    }
}
