package com.facebook.video.heroplayer.client.vrheroplayer;

import android.os.SystemClock;
import android.util.LruCache;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorInfo;
import com.facebook.video.heroplayer.common.oculus.ClientAnalyticsData;
import com.facebook.video.heroplayer.common.oculus.VrVideoInfo;
import com.facebook.video.heroplayer.ipc.ServicePlayerState;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.logging.api.CancelledRequestedPlayingLogEvent;
import com.facebook.video.heroplayer.logging.api.DashStreamInfo;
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
import com.facebook.video.heroplayer.logging.api.VideoLogEvent;
import com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger;
import com.oculus.video.analytics.FalcoEventLogger;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public final class OculusVideoStateBasedLogger implements VideoStateBasedLogger {
    private final FalcoEventLogger mFalcoEventLogger;
    final AtomicReference<VideoPlayRequest> mVideoPlayRequest = new AtomicReference<>();
    private final LruCache<String, AtomicInteger> mVideoLogSeqNumbers = new LruCache<>(200);

    public OculusVideoStateBasedLogger(FalcoEventLogger falcoEventLogger) {
        this.mFalcoEventLogger = falcoEventLogger;
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logRequestedPlaying(RequestedPlayingLogEvent requestedPlayingLogEvent) {
        HashMap map = new HashMap();
        map.put("playback_is_first_video", Boolean.valueOf(requestedPlayingLogEvent.isFirstVideoPlayback));
        map.put("state", requestedPlayingLogEvent.videoRequestedPlayingState);
        addVideoTimePosition(map, requestedPlayingLogEvent.currentPositionMs);
        logEvent("requested_playing", requestedPlayingLogEvent, map);
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logStartedPlaying(StartedPlayingLogEvent startedPlayingLogEvent) {
        HashMap map = new HashMap();
        addStallInformation(map, startedPlayingLogEvent.stallLogging);
        addVideoTimePosition(map, startedPlayingLogEvent.servicePlayerState);
        addDashStreamInfo(map, startedPlayingLogEvent);
        logEvent("started_playing", startedPlayingLogEvent, map);
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logUnpausedPlaying(UnpausedLogEvent unpausedLogEvent) {
        HashMap map = new HashMap();
        addStallInformation(map, unpausedLogEvent.stallLogging);
        addDashStreamInfo(map, unpausedLogEvent);
        addVideoTimePosition(map, unpausedLogEvent.servicePlayerState);
        logEvent("unpaused", unpausedLogEvent, map);
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logPaused(PausedLogEvent pausedLogEvent) {
        HashMap map = new HashMap();
        addVideoTimePosition(map, pausedLogEvent.currentPositionMs);
        addDashStreamInfo(map, pausedLogEvent);
        logEvent("paused", pausedLogEvent, map);
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logFinishedPlayingEvent(FinishedPlayingLogEvent finishedPlayingLogEvent) {
        HashMap map = new HashMap();
        addVideoTimePosition(map, finishedPlayingLogEvent.currentPositionMs);
        addStallInformation(map, finishedPlayingLogEvent.stallLogging);
        addDashStreamInfo(map, finishedPlayingLogEvent);
        logEvent("finished_playing", finishedPlayingLogEvent, map);
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logCancelledRequestedPlaying(CancelledRequestedPlayingLogEvent cancelledRequestedPlayingLogEvent) {
        HashMap map = new HashMap();
        addStallInformation(map, cancelledRequestedPlayingLogEvent.stallLogging);
        logEvent("cancelled_requested_playing", cancelledRequestedPlayingLogEvent, map);
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logError(ErrorLogEvent errorLogEvent) {
        HashMap map = new HashMap();
        VideoErrorInfo videoErrorInfo = errorLogEvent.videoErrorInfo;
        map.put("error_domain", videoErrorInfo.errorDomain.name());
        map.put("error", videoErrorInfo.errorCode.name());
        map.put("error_code", Integer.valueOf(videoErrorInfo.errorCode.errorCode));
        map.put("reliability_label", videoErrorInfo.errorCode.reliabilityLabel.getLabel());
        map.put("error_type", videoErrorInfo.errorCode.reliabilityLabel.xpType.value);
        map.put("debug_reason", videoErrorInfo.message);
        map.put("error_description", videoErrorInfo.message);
        addVideoTimePosition(map, errorLogEvent.servicePlayerState);
        logEvent("failed_playing", errorLogEvent, map);
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logPlayerWarning(PlayerWarningLogEvent playerWarningLogEvent) {
        HashMap map = new HashMap();
        VideoErrorInfo videoErrorInfo = playerWarningLogEvent.videoErrorInfo;
        map.put("error_domain", videoErrorInfo.errorDomain.name());
        map.put("error", videoErrorInfo.errorCode.name());
        map.put("error_code", Integer.valueOf(videoErrorInfo.errorCode.errorCode));
        map.put("reliability_label", videoErrorInfo.errorCode.reliabilityLabel.getLabel());
        map.put("error_type", videoErrorInfo.errorCode.reliabilityLabel.xpType.value);
        map.put("debug_reason", videoErrorInfo.message);
        logEvent("player_warning", playerWarningLogEvent, map);
    }

    @Override // com.facebook.video.heroplayer.logging.api.VideoStateBasedLogger
    public final void logRepresentationEnded(RepresentationEndedLogEvent representationEndedLogEvent) {
        if (representationEndedLogEvent.playbackFormatInfo == null || representationEndedLogEvent.playbackFormatInfo.endedOrCurrentVideoFormat == null || representationEndedLogEvent.streamingFormat == null || representationEndedLogEvent.streamingFormat != Util.StreamingFormat.DASH) {
            return;
        }
        HashMap map = new HashMap();
        addVideoTimePosition(map, representationEndedLogEvent.currentPositionMs);
        addDashStreamInfo(map, representationEndedLogEvent);
        logEvent("representation_ended", representationEndedLogEvent, map);
    }

    private void logEvent(String str, VideoLogEvent videoLogEvent, Map<String, Object> map) {
        Map<String, Object> baseAttributes = getBaseAttributes(videoLogEvent);
        baseAttributes.putAll(map);
        this.mFalcoEventLogger.log(str, baseAttributes);
    }

    private Map<String, Object> getBaseAttributes(VideoLogEvent videoLogEvent) {
        ClientAnalyticsData clientAnalyticsData;
        HashMap map = new HashMap();
        VideoPlayRequest videoPlayRequest = this.mVideoPlayRequest.get();
        if (videoPlayRequest != null) {
            String str = videoPlayRequest.mVideoSource.mVideoId;
            if (str != null) {
                map.put("video_id", str);
            }
            map.put("player_origin", videoPlayRequest.mVideoSource.mPlayOrigin);
            map.put("player_suborigin", videoPlayRequest.mVideoSource.mPlaySubOrigin);
            map.put("player_format", videoPlayRequest.mClientPlayerType);
            VrVideoInfo vrVideoInfo = videoPlayRequest.mVrVideoInfo;
            if (vrVideoInfo != null && (clientAnalyticsData = vrVideoInfo.getClientAnalyticsData()) != null) {
                map.put("video_play_reason", clientAnalyticsData.getSafeString("videoPlayReason"));
            }
            map.put("seq_num", Integer.valueOf(getNextSequenceNumber(str)));
            map.put("vpts", Long.valueOf(SystemClock.elapsedRealtime()));
        }
        if (videoLogEvent.streamingFormat != null) {
            map.put("streaming_format", videoLogEvent.streamingFormat.toString());
        }
        map.put("pigeon_reserved_keyword_module", "video");
        if (videoLogEvent.playerSessionId != null) {
            map.put("player_instance_key", videoLogEvent.playerSessionId);
        }
        return map;
    }

    private static void addStallInformation(Map<String, Object> map, StallLogging stallLogging) {
        StallSessionInfo stallSessionInfo = stallLogging.playbackStallSessionInfo;
        map.put("stall_time", Float.valueOf(stallSessionInfo.stallTimeS));
        long j = stallSessionInfo.stallCount;
        long j2 = stallSessionInfo.stallCount200Ms;
        map.put("stall_count", Long.valueOf(j));
        map.put("stall_count_200_ms", Long.valueOf(j2));
        if (j > 0) {
            if (stallLogging.firstStall != null) {
                map.put("first_stall_start_position", Long.valueOf(stallLogging.firstStall.positionMs));
                map.put("first_stall_time", Float.valueOf(stallLogging.firstStall.durationMs / 1000.0f));
            }
            map.put("is_stalling", Boolean.valueOf(stallLogging.isStalling));
        }
    }

    private int getNextSequenceNumber(String str) {
        int iIncrementAndGet = 0;
        if (str == null) {
            return 0;
        }
        synchronized (this) {
            AtomicInteger atomicInteger = this.mVideoLogSeqNumbers.get(str);
            if (atomicInteger == null) {
                this.mVideoLogSeqNumbers.put(str, new AtomicInteger(0));
            } else {
                iIncrementAndGet = atomicInteger.incrementAndGet();
            }
        }
        return iIncrementAndGet;
    }

    private static void addVideoTimePosition(Map<String, Object> map, ServicePlayerState servicePlayerState) {
        map.put("video_time_position", Float.valueOf(servicePlayerState.getCurrentPosition() / 1000.0f));
    }

    private static void addVideoTimePosition(Map<String, Object> map, long j) {
        map.put("video_time_position", Long.valueOf(j));
    }

    private void addDashStreamInfo(Map<String, Object> map, VideoLogEvent videoLogEvent) {
        PlaybackFormatInfo playbackFormatInfo = videoLogEvent.playbackFormatInfo;
        if (!Util.StreamingFormat.DASH.equals(videoLogEvent.streamingFormat) || playbackFormatInfo == null) {
            return;
        }
        MediaFormat mediaFormat = playbackFormatInfo.nextFormat;
        if (mediaFormat != null) {
            map.put("next_representation_id", mediaFormat.id);
        }
        addDashVideoStreamInfo(map, playbackFormatInfo.endedOrCurrentVideoFormat, playbackFormatInfo.dashVideoStreamInfo);
    }

    private static void addDashVideoStreamInfo(Map<String, Object> map, MediaFormat mediaFormat, DashStreamInfo dashStreamInfo) {
        int i = dashStreamInfo != null ? dashStreamInfo.numStreams : 0;
        map.put("available_qualities", Integer.valueOf(i));
        map.put("is_abr_enabled", Boolean.valueOf(i > 1));
        if (mediaFormat != null) {
            if (mediaFormat.id != null) {
                map.put("representation_id", mediaFormat.id);
            }
            map.put("video_width", Integer.valueOf(mediaFormat.width));
            map.put("video_height", Integer.valueOf(mediaFormat.height));
            map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_BITRATE, Integer.valueOf(mediaFormat.bitrate));
            if (mediaFormat.qualityLabel != null) {
                map.put("quality_label", mediaFormat.qualityLabel);
            }
            map.put("mime", mediaFormat.mimeType);
        }
    }
}
