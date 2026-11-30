package com.facebook.video.heroplayer.analytics;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.common.VideoErrorCode;
import com.facebook.video.heroplayer.ipc.ServiceEvent;
import com.facebook.video.heroplayer.ipc.VideoPlayerWarningEvent;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroSharedEventLogger {
    public volatile VideoPlayerWarningEventListener mVideoPlayerWarningEventListener;

    public enum PlaybackState {
        REQUEST_PLAYING,
        START_PLAYING,
        CANCEL_START,
        PAUSE,
        FINISHED,
        REPRESENTATION_ENDED,
        STALL_STARTED,
        STALL_ENDED,
        SURFACE_AVAILABLE,
        SURFACE_UNAVAILABLE,
        AUDIO_ENABLED,
        AUDIO_DISABLED,
        PLAYER_WARNING,
        PLAYER_ERROR,
        SEEK,
        DISPLAY,
        RENDERED,
        CLICKED_TO_PLAY,
        VIDEO_PLAYBACK_FALLBACK,
        ERROR_RECOVERY_ATTEMPT
    }

    public interface VideoPlayerWarningEventListener {
    }

    public static String getEventNameForType(ServiceEvent.EventType eventType) {
        switch (eventType) {
            case SEGMENT_DOWNLOADED:
            case FRAME_DOWNLOADED:
                return "live_video_segment_download";
            case FRAME_DISPLAYED:
                return "live_video_frame_displayed";
            case CUSTOM_LIVE_TRACE:
                return "live_video_custom_live_trace";
            case PLAYER_WARNING:
                return "player_warning";
            case MANIFEST_MISALIGNED:
                return "manifest_misaligned";
            case CACHE_CHECK_START:
                return "vod_vps_disk_cache_check_start";
            case CACHE_CHECK_END:
                return "vod_vps_disk_cache_check_end";
            default:
                return null;
        }
    }

    public static boolean isHttpTransferEndEvent(ServiceEvent serviceEvent) {
        return ServiceEvent.EventType.HTTP_TRANSFER_END.equals(serviceEvent.mEventType);
    }

    public static boolean isHttpTransferStartEvent(ServiceEvent serviceEvent) {
        return ServiceEvent.EventType.HTTP_TRANSFER_START.equals(serviceEvent.mEventType);
    }

    public static boolean isHttpTransferRequestedEvent(ServiceEvent serviceEvent) {
        return ServiceEvent.EventType.HTTP_TRANSFER_REQUESTED.equals(serviceEvent.mEventType);
    }

    public static Map<String, String> createVideoPlaybackStateMap(String str, String str2, String str3, PlaybackState playbackState, int i, long j, long j2, Util.StreamingFormat streamingFormat, int i2, Boolean bool, int i3, String str4, int i4, String str5, String str6, String str7, String str8, String str9, String str10, int i5, int i6, int i7, int i8, int i9, long j3, long j4) {
        HashMap map = new HashMap();
        map.put("time_ms", Long.toString(System.currentTimeMillis()));
        map.put("player_id", str2);
        map.put("vp_session_id", null);
        map.put("state", playbackState.name());
        map.put("video_position_ms", Integer.toString(i));
        map.put("video_absolute_position_ms", Long.toString(j));
        map.put("video_blackscreen_duration_ms", Long.toString(0L));
        map.put("video_buffered_position_ms", Long.toString(j3));
        map.put("live_head_position_ms", Long.toString(0L));
        if (str != null) {
            map.put("video_id", str);
        }
        if (streamingFormat != null) {
            map.put("streaming_format", streamingFormat.value);
        }
        if (str8 != null) {
            map.put("representation_id", str8);
        }
        if (str9 != null) {
            map.put("audio_representation_id", str9);
        }
        if (bool != null) {
            map.put("is_live", bool.toString());
        }
        if (i3 > 0) {
            map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_BITRATE, Integer.toString(i3));
        }
        if (str4 != null) {
            map.put("quality_label", str4);
        }
        if (str6 != null) {
            map.put("player_origin", str6);
        }
        if (i8 > 0) {
            map.put("format_width", Integer.toString(i8));
        }
        if (i9 > 0) {
            map.put("format_height", Integer.toString(i9));
        }
        return map;
    }

    public static Map<String, Object> getPlayerWarningParams(VideoPlayerWarningEvent videoPlayerWarningEvent) {
        VideoErrorCode videoErrorCodeValueOf;
        HashMap map = new HashMap();
        map.put("video_id", videoPlayerWarningEvent.videoId);
        map.put("error_domain", videoPlayerWarningEvent.errorDomain);
        map.put("debug_reason", videoPlayerWarningEvent.errorDetails);
        String label = null;
        try {
            videoErrorCodeValueOf = VideoErrorCode.valueOf(videoPlayerWarningEvent.errorCode);
            if (videoErrorCodeValueOf != null) {
                try {
                    label = videoErrorCodeValueOf.reliabilityLabel.getLabel();
                } catch (IllegalArgumentException | NullPointerException unused) {
                }
            }
        } catch (IllegalArgumentException | NullPointerException unused2) {
            videoErrorCodeValueOf = null;
        }
        if (label == null) {
            label = videoPlayerWarningEvent.errorCode;
        }
        if (videoErrorCodeValueOf != null) {
            map.put("error_code", Integer.valueOf(videoErrorCodeValueOf.errorCode));
            map.put("error", videoErrorCodeValueOf.name());
        }
        map.put("reliability_label", label);
        return map;
    }
}
