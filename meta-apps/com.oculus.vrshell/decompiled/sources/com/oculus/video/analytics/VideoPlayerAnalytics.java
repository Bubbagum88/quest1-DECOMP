package com.oculus.video.analytics;

import android.content.Context;
import android.graphics.SurfaceTexture;
import android.net.Uri;
import android.os.Build;
import android.os.Handler;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import android.webkit.URLUtil;
import com.oculus.android.exoplayer2.ExoPlaybackException;
import com.oculus.android.exoplayer2.upstream.DataSpec;
import com.oculus.android.exoplayer2.upstream.HttpDataSource;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.Util;
import com.oculus.video.Settings;
import com.oculus.video.VideoPlayer_Android;
import com.oculus.video.projection.ProjectionType;
import com.oculus.video.projection.VideoProjection;
import java.io.IOException;
import java.time.ZonedDateTime;
import java.util.Arrays;
import java.util.Collection;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;
import java.util.UUID;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class VideoPlayerAnalytics implements FalcoEventLogger, VideoPlayerAnalyticsContextProvider {
    private static final String EVENT_NAME = "oculus_video_sdk_playback_event";
    private static final String EVENT_TYPE_ON_AUDIO_FORMAT_CHANGED = "on_audio_format_changed";
    private static final String EVENT_TYPE_ON_DROPPED_FRAMES = "on_dropped_frames";
    private static final String EVENT_TYPE_ON_EXTRACT_AUDIO = "on_extract_audio";
    private static final String EVENT_TYPE_ON_EXTRACT_VIDEO = "on_extract_video";
    private static final String EVENT_TYPE_ON_FATAL_ERROR = "on_fatal_error";
    private static final String EVENT_TYPE_ON_MUTE = "on_mute";
    private static final String EVENT_TYPE_ON_PAUSE = "on_pause";
    private static final String EVENT_TYPE_ON_RESUME = "on_resume";
    private static final String EVENT_TYPE_ON_SEEK_END = "on_seek_end";
    private static final String EVENT_TYPE_ON_SEEK_START = "on_seek_start";
    private static final String EVENT_TYPE_ON_SOFT_ERROR = "on_soft_error";
    private static final String EVENT_TYPE_ON_START_PLAYBACK = "on_start_playback";
    private static final String EVENT_TYPE_ON_START_SESSION = "on_start_session";
    private static final String EVENT_TYPE_ON_STOP_SESSION = "on_stop_session";
    private static final String EVENT_TYPE_ON_STREAMING_UPDATE = "on_streaming_update";
    private static final String EVENT_TYPE_ON_UNMUTE = "on_unmute";
    private static final String EVENT_TYPE_ON_VIDEO_FORMAT_CHANGED = "on_video_format_changed";
    private static final String EVENT_TYPE_ON_VIDEO_SIZE_CHANGED = "on_video_size_changed";
    private static final String EXTRA_ADAPTIVE_PLAYLIST = "adaptive_playlist";
    private static final String EXTRA_AUDIO_CHANNEL_LAYOUT = "audio_channel_layout";
    private static final String EXTRA_AUDIO_MIME_TYPE = "audio_mime_type";
    private static final String EXTRA_AUDIO_RENDERER_NAME = "audio_renderer_name";
    private static final String EXTRA_AUDIO_TRACK_COUNT = "audio_track_count";
    private static final String EXTRA_BOARD = "board";
    private static final String EXTRA_CHANNEL = "channel";
    private static final String EXTRA_CLIENT_DATA = "client_data";
    private static final String EXTRA_CONTENT_TYPE = "content_type";
    private static final String EXTRA_DECODED_FRAMES_COUNT = "decoded_frames_count";
    private static final String EXTRA_DELAYED_DROPPED_FRAMES_COUNT = "dropped_delayed_frames_count";
    private static final String EXTRA_DID_EXTRACT_AUDIO = "did_extract_audio";
    private static final String EXTRA_DID_EXTRACT_VIDEO = "did_extract_video";
    private static final String EXTRA_DID_START_PLAYBACK = "did_start_playback";
    private static final String EXTRA_DROPPED_FRAMES_COUNT = "dropped_frames_count";
    private static final String EXTRA_DURATION_MS = "duration_ms";
    private static final String EXTRA_EFFECTIVE_FPS = "effective_fps";
    private static final String EXTRA_ELAPSED_TIME_MS = "elapsed_time_ms";
    private static final String EXTRA_EVENT_TIME_MS = "event_time_ms";
    private static final String EXTRA_EVENT_TYPE = "event_type";
    private static final String EXTRA_EXCEPTION = "exception";
    private static final String EXTRA_EXCEPTION_STACK = "exception_stack";
    private static final String EXTRA_FATAL_ERROR_MESSAGE = "fatal_error_message";
    private static final String EXTRA_FILE_EXTENSION = "file_extension";
    private static final String EXTRA_FOV_X = "FOV_X";
    private static final String EXTRA_FOV_Y = "FOV_Y";
    private static final String EXTRA_FPS = "fps";
    private static final String EXTRA_HEIGHT = "height";
    private static final String EXTRA_HTTP_METHOD = "http_method";
    private static final String EXTRA_HTTP_RESPONSE_CODE = "http_response_code";
    private static final String EXTRA_HTTP_URL = "http_url";
    private static final String EXTRA_HVQ_PERCENTAGE = "hvq_percentage";
    private static final String EXTRA_IS_3D = "is_3D";
    private static final String EXTRA_IS_LIVE_MEDIA = "is_live_media";
    private static final String EXTRA_IS_SEEKABLE = "is_seekable";
    private static final String EXTRA_IS_SYNC_MEDIA = "is_sync_media";
    private static final String EXTRA_LAST_FORMAT_ID = "last_format_id";
    private static final String EXTRA_LOAD_DURATION_MS = "load_duration_ms";
    private static final String EXTRA_MAX_POSITION_MS = "max_position_ms";
    private static final String EXTRA_MOST_USED_SUBTITLE = "most_used_subtitle";
    private static final String EXTRA_NEXT_FORMAT_ID = "next_format_id";
    private static final String EXTRA_OVR_USER_ID = "ovr_user_id";
    private static final String EXTRA_PAUSED_DURATION_MS = "paused_duration_ms";
    private static final String EXTRA_PLAYBACK_DURATION_MS = "playback_duration_ms";
    private static final String EXTRA_PLAYBACK_PERCENTAGE = "playback_percentage";
    private static final String EXTRA_PLAYBACK_SPEED_SELECTION_DATA = "playback_speed_selection_data";
    private static final String EXTRA_POSITION_MS = "position_ms";
    private static final String EXTRA_POWER_CONSUMED_MAH = "power_consumed_mAh";
    private static final String EXTRA_PROJECTION = "projection";
    private static final String EXTRA_PROVIDER = "provider";
    private static final String EXTRA_REMOTE_IP_ADDRESS = "remote_ip_address";
    private static final String EXTRA_SEEK_DURATION_MS = "seek_duration_ms";
    private static final String EXTRA_SEEK_FROM_POSITION_MS = "seek_from_position_ms";
    private static final String EXTRA_SEEK_TO_POSITION_MS = "seek_to_position_ms";
    private static final String EXTRA_SESSION_DURATION_MS = "session_duration_ms";
    private static final String EXTRA_SESSION_ID = "session_ID";
    private static final String EXTRA_SETTINGS = "gatekeepers";
    private static final String EXTRA_SPHERICAL_METADATA = "spherical_metadata";
    private static final String EXTRA_STREAMED_BYTES_COUNT = "streamed_bytes_count";
    private static final String EXTRA_SUBTITLE_LIST = "subtitle_list";
    private static final String EXTRA_SUBTITLE_MIME_TYPE = "subtitle_mime_type";
    private static final String EXTRA_SYNC_PLAYBACK_DELAY_MS = "sync_playback_delay_ms";
    private static final String EXTRA_TIME_FROM_LAUNCH_MS = "time_from_launch_ms";
    private static final String EXTRA_UNCONSUMED_DROPPED_FRAMES_COUNT = "dropped_unconsumed_frames_count";
    private static final String EXTRA_UNLOAD_DURATION_MS = "unload_duration_ms";
    private static final String EXTRA_URL = "url";
    private static final String EXTRA_VIDEO_ID = "video_id";
    private static final String EXTRA_VIDEO_MIME_TYPE = "video_mime_type";
    private static final String EXTRA_VIDEO_RENDERER_NAME = "video_renderer_name";
    private static final String EXTRA_VIDEO_TRACK_COUNT = "video_track_count";
    private static final String EXTRA_VIDEO_TRACK_SELECTION_DATA = "video_track_selection_data";
    private static final String EXTRA_WIDTH = "width";
    private static final int GO_360_MONO_HQ_WIDTH_THRES = 5120;
    private static final int MAX_CLIENT_DATA_LENGTH = 1024;
    private static final int MAX_LOG_LINE_LENGTH = 1000;
    private static final long MIN_DEFAULT_TIME_BETWEEN_HEAVY_EVENTS_MS = 150000;
    private static final long MIN_DEFAULT_TIME_BETWEEN_LIGHT_EVENTS_MS = 15000;
    private static final int MIN_DROPPED_FRAMES_TO_LOG = 50;
    private static final long MIN_SYNC_PLAYER_TIME_BETWEEN_HEAVY_EVENTS_MS = 30000;
    private static final long ONGOING_PLAYBACK = -1;
    private static final String PLAYLIST_ALL_PROFILES = "playlist";
    public static final String PLAYLIST_DASH_IS_DYNAMIC = "dash_is_dynamic";
    public static final String PLAYLIST_HLS_TYPE = "hls_type";
    public static final String PLAYLIST_PROFILE_DASH_MIN_BUFFER_TIME_MS = "dash_min_buffer_time_ms";
    public static final String PLAYLIST_PROFILE_DASH_MIN_UPDATE_PERIOD_MS = "dash_min_update_period_ms";
    public static final String PLAYLIST_PROFILE_DASH_SUGGESTED_PRESENTATION_DELAY_MS = "dash_suggested_presentation_delay_ms";
    public static final String PLAYLIST_PROFILE_DASH_TIME_SHIFT_BUFFER_DEPTH_MS = "dash_time_shift_buffer_depth_ms";
    public static final String PLAYLIST_PROFILE_HAS_EMBEDDED_IV = "has_embedded_iv";
    public static final String PLAYLIST_PROFILE_HAS_EMBEDDED_KEY = "has_embedded_key";
    public static final String PLAYLIST_PROFILE_HAS_EMBEDDED_UTC = "has_embedded_utc";
    public static final String PLAYLIST_PROFILE_HAS_REMOTE_IV = "has_remote_iv";
    public static final String PLAYLIST_PROFILE_HAS_REMOTE_KEY = "has_remote_key";
    public static final String PLAYLIST_PROFILE_ITEM_BITRATE = "bitrate";
    public static final String PLAYLIST_PROFILE_ITEM_BITRATE_INDEX = "bitrate_index";
    public static final String PLAYLIST_PROFILE_ITEM_CODECS = "codecs";
    public static final String PLAYLIST_PROFILE_ITEM_FORMAT_ID = "format_id";
    public static final String PLAYLIST_PROFILE_ITEM_FPS = "fps";
    public static final String PLAYLIST_PROFILE_ITEM_HEIGHT = "height";
    public static final String PLAYLIST_PROFILE_ITEM_TARGET_DURATION_US = "target_duration_us";
    public static final String PLAYLIST_PROFILE_ITEM_WIDTH = "width";
    private static final String PLAYLIST_PROFILE_UPDATE_COUNT = "update_count";
    private static final String PLAYLIST_PROFILE_UPDATE_INTERVAL_MS = "update_interval_ms";
    public static final String PLAYLIST_SEGMENT_COUNT = "segment_count";
    private static final String PLAYLIST_SELECTED_PROFILE = "selected";
    private static final int QUEST_360_MONO_HQ_WIDTH_THRES = 6000;
    private static final String REDACTED_URL = "REDACTED";
    private static final String TAG = "VideoPlayerAnalytics";
    private final Context context;
    private final Handler eventHandler;
    private long nativePtr;
    private String ovrUserID;
    private final Settings playerSettings;
    private String settings;
    private final Map<Long, VideoAnalyticsSession> sessions = new HashMap();
    private long creationTimeMs = getCurrentTimeMs();

    final native void nativeReportAnalyticsEvent(long j, String str, boolean z);

    public final void release() {
    }

    enum VideoSessionEvent {
        START_SESSION("start_session"),
        VIDEO_SIZE_CHANGED("video_size_changed"),
        RENDER_RESTART("render_restart"),
        SEEK_START("seek_start"),
        PAUSE("pause"),
        RESUME("resume"),
        STALL("stall"),
        COMPLETE_SESSION("complete_session");

        final String value;

        VideoSessionEvent(String str) {
            this.value = str;
        }

        @Override // java.lang.Enum
        public final String toString() {
            return this.value;
        }
    }

    static class ValueComparator implements Comparator<Integer> {
        Map<Integer, Long> base;

        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(Integer num, Integer num2) {
            return this.base.get(num).longValue() >= this.base.get(num2).longValue() ? -1 : 1;
        }

        public ValueComparator(Map<Integer, Long> map) {
            this.base = map;
        }
    }

    static class FloatComparator implements Comparator<Float> {
        Map<Float, Long> base;

        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(Float f, Float f2) {
            return this.base.get(f).longValue() >= this.base.get(f2).longValue() ? -1 : 1;
        }

        public FloatComparator(Map<Float, Long> map) {
            this.base = map;
        }
    }

    public VideoPlayerAnalytics(Context context, Settings settings, Handler handler) {
        this.context = context;
        this.playerSettings = settings;
        this.eventHandler = handler;
    }

    public final void setNativePtr(long j) {
        this.nativePtr = j;
    }

    public final void setOvrUserId(String str) {
        this.ovrUserID = str;
    }

    public final void reportSettings(String str) {
        this.settings = str;
    }

    public final long getSurfaceTextureTimestamp(Object obj) {
        if (obj instanceof SurfaceTexture) {
            return ((SurfaceTexture) obj).getTimestamp();
        }
        return 0L;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addErrorDataToEvent(Throwable th, Settings settings, String str, VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent) throws JSONException {
        if (th == null) {
            return;
        }
        StringBuilder sb = new StringBuilder();
        Throwable cause = th;
        while (true) {
            if (cause == null) {
                break;
            }
            if (cause != th) {
                sb.append("Caused by: ");
            }
            sb.append(cause.getClass().getName());
            sb.append(": ");
            sb.append(cause.getMessage());
            sb.append("\n");
            for (StackTraceElement stackTraceElement : cause.getStackTrace()) {
                sb.append("  at ");
                sb.append(stackTraceElement.getClassName());
                sb.append('.');
                sb.append(stackTraceElement.getMethodName());
                sb.append('(');
                sb.append(stackTraceElement.getFileName());
                sb.append(':');
                sb.append(stackTraceElement.getLineNumber());
                sb.append(")\n");
            }
            cause = cause.getCause();
        }
        String message = th.getMessage();
        Exception exc = th instanceof Exception ? (Exception) th : null;
        if (th instanceof ExoPlaybackException) {
            ExoPlaybackException exoPlaybackException = (ExoPlaybackException) th;
            int i = exoPlaybackException.type;
            if (i == 0) {
                Assertions.checkState(exoPlaybackException.type == 0);
                exc = (IOException) exoPlaybackException.getCause();
            } else if (i != 1) {
                exc = exoPlaybackException;
                if (i == 2) {
                    Assertions.checkState(exoPlaybackException.type == 2);
                    exc = (RuntimeException) exoPlaybackException.getCause();
                }
            } else {
                Assertions.checkState(exoPlaybackException.type == 1);
                exc = (Exception) exoPlaybackException.getCause();
            }
        }
        if (exc != null) {
            String message2 = exc.getMessage();
            if (exc instanceof HttpDataSource.HttpDataSourceException) {
                if (exc.getCause() != null) {
                    message2 = exc.getCause().getMessage();
                }
                DataSpec dataSpec = ((HttpDataSource.HttpDataSourceException) exc).dataSpec;
                Object string = dataSpec.uri.toString();
                if (!settings.redactAnalyticsVideoSource(str)) {
                    videoPlayerAnalyticsLogEvent.put(EXTRA_HTTP_URL, string);
                    if (dataSpec instanceof VideoPlayer_Android.OculusDataSpec) {
                        String str2 = ((VideoPlayer_Android.OculusDataSpec) dataSpec).ipAddress;
                        if (!TextUtils.isEmpty(str2)) {
                            videoPlayerAnalyticsLogEvent.put(EXTRA_REMOTE_IP_ADDRESS, str2);
                        }
                    }
                }
            }
            message = message2;
            if (TextUtils.isEmpty(message)) {
                message = exc.getClass().getSimpleName();
            }
        }
        videoPlayerAnalyticsLogEvent.put(EXTRA_EXCEPTION, message).put(EXTRA_EXCEPTION_STACK, sb.toString());
    }

    private void maybeLogFatalError(VideoAnalyticsSession videoAnalyticsSession, long j, Throwable th, long j2) {
        if (th == null) {
            return;
        }
        videoAnalyticsSession.fatalErrorMessage = th.toString();
        try {
            VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEventNewEvent = newEvent(videoAnalyticsSession, EVENT_TYPE_ON_FATAL_ERROR, j2);
            addErrorDataToEvent(th, videoAnalyticsSession.playbackSettings, videoAnalyticsSession.provider, videoPlayerAnalyticsLogEventNewEvent);
            reportEvent(videoPlayerAnalyticsLogEventNewEvent);
        } catch (JSONException e) {
            Log.w(TAG, "Exception when log fatal error: " + e.getMessage());
        }
    }

    public final void onSoftError(final long j, final long j2, final Throwable th) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.1
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onSoftError: Session " + j + " not found!");
                    return;
                }
                videoAnalyticsSession.positionMs = j2;
                if (VideoPlayerAnalytics.canLogEvent(videoAnalyticsSession, VideoPlayerAnalytics.EVENT_TYPE_ON_SOFT_ERROR)) {
                    try {
                        VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEventNewEvent = VideoPlayerAnalytics.this.newEvent(videoAnalyticsSession, VideoPlayerAnalytics.EVENT_TYPE_ON_SOFT_ERROR, currentTimeMs);
                        VideoPlayerAnalytics.this.addErrorDataToEvent(th, videoAnalyticsSession.playbackSettings, videoAnalyticsSession.provider, videoPlayerAnalyticsLogEventNewEvent);
                        VideoPlayerAnalytics.this.reportEvent(videoPlayerAnalyticsLogEventNewEvent);
                    } catch (JSONException e) {
                        Log.w(VideoPlayerAnalytics.TAG, "Exception when log soft error: " + e.getMessage());
                    }
                }
            }
        });
    }

    public final void onStartSession(final long j, final String str, final boolean z, final String str2, final float f, final float f2, final String str3, final String str4, final String str5, final String str6) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.2
            @Override // java.lang.Runnable
            public final void run() {
                if (((VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j))) != null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onStartSession: Session " + j + " already started!");
                    return;
                }
                VideoAnalyticsSession videoAnalyticsSession = new VideoAnalyticsSession(VideoPlayerAnalytics.this.playerSettings, VideoPlayerAnalytics.this.context, VideoPlayerAnalytics.this.eventHandler);
                videoAnalyticsSession.ID = UUID.randomUUID().toString();
                VideoPlayerAnalytics.sessionStateTransit(videoAnalyticsSession, VideoSessionEvent.START_SESSION, currentTimeMs);
                videoAnalyticsSession.videoStartTimeMs = currentTimeMs;
                VideoPlayerAnalytics.this.sessions.put(Long.valueOf(j), videoAnalyticsSession);
                Log.i(VideoPlayerAnalytics.TAG, "Starting session. ID=" + videoAnalyticsSession.ID);
                boolean zRedactAnalyticsVideoSource = videoAnalyticsSession.playbackSettings.redactAnalyticsVideoSource(str5);
                String str7 = zRedactAnalyticsVideoSource ? VideoPlayerAnalytics.REDACTED_URL : str;
                String str8 = zRedactAnalyticsVideoSource ? "0" : str3;
                String strGuessFileName = URLUtil.guessFileName(str, null, null);
                int iLastIndexOf = strGuessFileName == null ? -1 : strGuessFileName.lastIndexOf(".");
                String strSubstring = (iLastIndexOf != -1 ? strGuessFileName.substring(iLastIndexOf + 1) : "").toLowerCase().substring(Math.max(r4.length() - 5, 0));
                videoAnalyticsSession.url = str7;
                int iInferContentType = Util.inferContentType(str);
                if (iInferContentType == 0) {
                    videoAnalyticsSession.contentType = "DASH";
                } else if (iInferContentType == 1) {
                    videoAnalyticsSession.contentType = "SS";
                } else if (iInferContentType == 2) {
                    videoAnalyticsSession.contentType = "HLS";
                } else if (z) {
                    videoAnalyticsSession.contentType = "DASH";
                } else if (!TextUtils.isEmpty(str)) {
                    Uri uri = Uri.parse(str);
                    videoAnalyticsSession.contentType = (Util.isLocalFileUri(uri) ? "file" : uri.getScheme()).toUpperCase();
                } else {
                    videoAnalyticsSession.contentType = "";
                }
                videoAnalyticsSession.fileExtension = strSubstring;
                videoAnalyticsSession.projection = str2;
                videoAnalyticsSession.fovX = f;
                videoAnalyticsSession.fovY = f2;
                videoAnalyticsSession.videoID = str8;
                videoAnalyticsSession.channel = str4;
                videoAnalyticsSession.provider = str5;
                videoAnalyticsSession.clientAnalyticsData = str6;
                try {
                    VideoPlayerAnalytics.this.reportEvent(VideoPlayerAnalytics.this.newEvent(videoAnalyticsSession, VideoPlayerAnalytics.EVENT_TYPE_ON_START_SESSION, currentTimeMs));
                } catch (JSONException e) {
                    Log.w(VideoPlayerAnalytics.TAG, "Exception when log start session: " + e.getMessage());
                }
            }
        });
    }

    public final void onTimelineChanged(final long j, final long j2, final long j3) {
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.3
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onTimelineChanged: Session " + j + " not found!");
                    return;
                }
                if (videoAnalyticsSession.selectedProfileWithTimeline == null) {
                    return;
                }
                videoAnalyticsSession.positionMs = j3;
                if (videoAnalyticsSession.selectedProfile != null) {
                    videoAnalyticsSession.selectedProfileWithTimeline = videoAnalyticsSession.selectedProfile;
                }
                videoAnalyticsSession.selectedProfileWithTimeline.put(VideoPlayerAnalytics.EXTRA_DURATION_MS, Long.valueOf(j2));
                videoAnalyticsSession.selectedProfileWithTimeline.put(VideoPlayerAnalytics.EXTRA_POSITION_MS, Long.valueOf(j3));
            }
        });
    }

    public final void onExtractTimeline(final long j, final long j2, final boolean z, final boolean z2) {
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.4
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onExtractTimeline: Session " + j + " not found!");
                    return;
                }
                if (videoAnalyticsSession.didExtractVideo) {
                    return;
                }
                VideoPlayerAnalytics.this.onExtractTimeline(videoAnalyticsSession, j2, z, z2);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onExtractTimeline(VideoAnalyticsSession videoAnalyticsSession, long j, boolean z, boolean z2) {
        Assertions.checkState(!videoAnalyticsSession.didExtractVideo);
        videoAnalyticsSession.durationMs = j;
        videoAnalyticsSession.isSeekable = z;
        videoAnalyticsSession.isLiveMedia = z2;
    }

    public final void onVideoFormatChanged(final long j, final long j2, final String str, final float f, final int i, final double d) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.5
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onVideoFormatChanged: Session " + j + " not found!");
                    return;
                }
                videoAnalyticsSession.positionMs = j2;
                VideoPlayerAnalytics.sampleLastVideoFormat(videoAnalyticsSession, currentTimeMs);
                VideoPlayerAnalytics.this.logVideoFormatChanged(videoAnalyticsSession, currentTimeMs, str, f, i, d);
                videoAnalyticsSession.fps = f;
                videoAnalyticsSession.videoBitrate = Math.max(i, 0);
                videoAnalyticsSession.vqm = d;
                videoAnalyticsSession.videoFormatId = str;
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logVideoFormatChanged(VideoAnalyticsSession videoAnalyticsSession, long j, String str, float f, int i, double d) {
        int iMax = Math.max(i, 0);
        if (TextUtils.isEmpty(str)) {
            str = "";
        }
        if (((TextUtils.isEmpty(str) && TextUtils.isEmpty(videoAnalyticsSession.videoFormatId)) || str.equals(videoAnalyticsSession.videoFormatId)) && f == videoAnalyticsSession.fps && iMax == videoAnalyticsSession.videoBitrate && d == videoAnalyticsSession.vqm) {
            return;
        }
        try {
            VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEventNewEvent = newEvent(videoAnalyticsSession, EVENT_TYPE_ON_VIDEO_FORMAT_CHANGED, j);
            if (videoAnalyticsSession.videoFormatId != null) {
                videoPlayerAnalyticsLogEventNewEvent.put(EXTRA_LAST_FORMAT_ID, videoAnalyticsSession.videoFormatId);
            }
            if (!TextUtils.isEmpty(str)) {
                videoPlayerAnalyticsLogEventNewEvent.put(EXTRA_NEXT_FORMAT_ID, str);
            }
            if (f > 0.0f) {
                videoPlayerAnalyticsLogEventNewEvent.put("fps", f);
            }
            if (iMax > 0) {
                videoPlayerAnalyticsLogEventNewEvent.put("video_bitrate", iMax);
            }
            if (d > 0.0d) {
                videoPlayerAnalyticsLogEventNewEvent.put("vqm", d);
            }
            reportEvent(videoPlayerAnalyticsLogEventNewEvent);
        } catch (JSONException e) {
            Log.w(TAG, "Exception when logging video format change: " + e.getMessage());
        }
    }

    public final void onAudioFormatChanged(final long j, final long j2, final String str) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.6
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onAudioFormatChanged: Session " + j + " not found!");
                    return;
                }
                videoAnalyticsSession.positionMs = j2;
                VideoPlayerAnalytics.this.logAudioFormatChanged(videoAnalyticsSession, currentTimeMs, str);
                videoAnalyticsSession.audioFormatId = str;
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logAudioFormatChanged(VideoAnalyticsSession videoAnalyticsSession, long j, String str) {
        if (TextUtils.isEmpty(str)) {
            str = "";
        }
        if ((TextUtils.isEmpty(str) && TextUtils.isEmpty(videoAnalyticsSession.videoFormatId)) || str.equals(videoAnalyticsSession.videoFormatId)) {
            return;
        }
        try {
            VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEventNewEvent = newEvent(videoAnalyticsSession, EVENT_TYPE_ON_AUDIO_FORMAT_CHANGED, j);
            if (videoAnalyticsSession.audioFormatId != null) {
                videoPlayerAnalyticsLogEventNewEvent.put(EXTRA_LAST_FORMAT_ID, videoAnalyticsSession.audioFormatId);
            }
            if (!TextUtils.isEmpty(str)) {
                videoPlayerAnalyticsLogEventNewEvent.put(EXTRA_NEXT_FORMAT_ID, str);
            }
            reportEvent(videoPlayerAnalyticsLogEventNewEvent);
        } catch (JSONException e) {
            Log.w(TAG, "Exception when logging audio format change: " + e.getMessage());
        }
    }

    public final void onExtractVideo(final long j, final int i, final int i2, final float f, final boolean z, final boolean z2, final String str, final float f2, final float f3, final String str2, final String str3) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.7
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession != null) {
                    VideoPlayerAnalytics.sampleLastVideoFormat(videoAnalyticsSession, currentTimeMs);
                    if (videoAnalyticsSession.didExtractVideo) {
                        return;
                    }
                    VideoPlayerAnalytics.this.onExtractVideo(videoAnalyticsSession, i, i2, f, z, Boolean.valueOf(z2), str, f2, f3, str2, str3, currentTimeMs);
                    return;
                }
                Log.w(VideoPlayerAnalytics.TAG, "onExtractVideo: Session " + j + " not found!");
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onExtractVideo(VideoAnalyticsSession videoAnalyticsSession, int i, int i2, float f, boolean z, Boolean bool, String str, float f2, float f3, String str2, String str3, long j) {
        Assertions.checkState(!videoAnalyticsSession.didExtractVideo);
        videoAnalyticsSession.didExtractVideo = true;
        videoAnalyticsSession.width = i;
        videoAnalyticsSession.height = i2;
        videoAnalyticsSession.fps = f;
        videoAnalyticsSession.is3D = z;
        videoAnalyticsSession.isSyncMedia = bool.booleanValue();
        videoAnalyticsSession.projection = TextUtils.isEmpty(str) ? videoAnalyticsSession.projection : str.toUpperCase();
        if (f2 <= 0.0f) {
            f2 = videoAnalyticsSession.fovX;
        }
        videoAnalyticsSession.fovX = f2;
        if (f3 <= 0.0f) {
            f3 = videoAnalyticsSession.fovY;
        }
        videoAnalyticsSession.fovY = f3;
        videoAnalyticsSession.videoMimeType = str2;
        videoAnalyticsSession.videoRendererName = str3;
        try {
            reportEvent(newEvent(videoAnalyticsSession, EVENT_TYPE_ON_EXTRACT_VIDEO, j));
        } catch (JSONException e) {
            Log.w(TAG, "Exception when log extract video: " + e.getMessage());
        }
    }

    public final void onExtractAudio(final long j, final String str, final String str2, final int i, final String str3) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.8
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onExtractAudio: Session " + j + " not found!");
                    return;
                }
                if (videoAnalyticsSession.didExtractAudio) {
                    return;
                }
                videoAnalyticsSession.didExtractAudio = true;
                videoAnalyticsSession.audioMimeType = str;
                videoAnalyticsSession.audioRendererName = str2;
                videoAnalyticsSession.audioTrackCount = i;
                videoAnalyticsSession.audioChannelLayout = str3;
                try {
                    VideoPlayerAnalytics.this.reportEvent(VideoPlayerAnalytics.this.newEvent(videoAnalyticsSession, VideoPlayerAnalytics.EVENT_TYPE_ON_EXTRACT_AUDIO, currentTimeMs));
                } catch (JSONException e) {
                    Log.w(VideoPlayerAnalytics.TAG, "Exception when log extract audio: " + e.getMessage());
                }
            }
        });
    }

    public final void onRestartRender(final long j, final long j2) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.9
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onRestartRender: Session " + j + " not found!");
                    return;
                }
                videoAnalyticsSession.positionMs = j2;
                VideoPlayerAnalytics.this.maybeLogPlaybackStart(videoAnalyticsSession, currentTimeMs);
                VideoPlayerAnalytics.this.maybeLogSeekSample(videoAnalyticsSession, currentTimeMs);
                VideoPlayerAnalytics.this.maybeLogResumeSample(videoAnalyticsSession, currentTimeMs);
                VideoPlayerAnalytics.sessionStateTransit(videoAnalyticsSession, VideoSessionEvent.RENDER_RESTART, currentTimeMs);
                VideoPlayerAnalytics.recordHQPlaybackStart(videoAnalyticsSession, currentTimeMs, VideoSessionEvent.RENDER_RESTART);
            }
        });
    }

    public final void onClientAnalyticsDataUpdate(final long j, final String str) {
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.10
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onClientAnalyticsDataUpdate: Session " + j + " not found!");
                    return;
                }
                videoAnalyticsSession.clientAnalyticsData = str;
            }
        });
    }

    public final void onStreamingSample(final long j, final long j2, final long j3, final long j4, final long j5, final long j6) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.11
            @Override // java.lang.Runnable
            public final void run() throws JSONException {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onStreamingSample: Session " + j + " not found!");
                    return;
                }
                videoAnalyticsSession.positionMs = j2;
                videoAnalyticsSession.bufferAheadDurationMsSampler.sample(j5, j6);
                videoAnalyticsSession.bufferAheadDurationMsPeriodicSampler.sample(j5, j6);
                videoAnalyticsSession.streamingBitrateBpsSampler.sample(j4, j6);
                videoAnalyticsSession.streamingBitrateBpsPeriodicSampler.sample(j4, j6);
                videoAnalyticsSession.accumulatedStreamingTimeMs += j6;
                videoAnalyticsSession.accumulatedStreamedBytes += j3;
                videoAnalyticsSession.totalStreamedBytes += j3;
                VideoPlayerAnalytics.this.maybeLogStreamingSampleEvent(videoAnalyticsSession, false, currentTimeMs);
            }
        });
    }

    public final void onHttpConnect(final long j, final String str, final String str2, final String str3, final int i, final long j2) {
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.12
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onHttpConnect: Session " + j + " not found!");
                    return;
                }
                boolean zRedactAnalyticsVideoSource = videoAnalyticsSession.playbackSettings.redactAnalyticsVideoSource(videoAnalyticsSession.provider);
                videoAnalyticsSession.httpUrl = zRedactAnalyticsVideoSource ? VideoPlayerAnalytics.REDACTED_URL : str;
                videoAnalyticsSession.remoteIPAddress = zRedactAnalyticsVideoSource ? "" : str2;
                videoAnalyticsSession.httpMethod = str3;
                videoAnalyticsSession.httpResponseCode = i;
                videoAnalyticsSession.responseTimeMsSampler.sample(j2, 1.0d);
                videoAnalyticsSession.responseTimeMsPeriodicSampler.sample(j2, 1.0d);
            }
        });
    }

    private void addHttpDataToEvent(VideoAnalyticsSession videoAnalyticsSession, VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent) throws JSONException {
        if (videoAnalyticsSession.httpUrl == null) {
            return;
        }
        videoPlayerAnalyticsLogEvent.put(EXTRA_HTTP_URL, videoAnalyticsSession.httpUrl).put(EXTRA_HTTP_METHOD, videoAnalyticsSession.httpMethod).put(EXTRA_HTTP_RESPONSE_CODE, videoAnalyticsSession.httpResponseCode);
        if (TextUtils.isEmpty(videoAnalyticsSession.remoteIPAddress)) {
            return;
        }
        videoPlayerAnalyticsLogEvent.put(EXTRA_REMOTE_IP_ADDRESS, videoAnalyticsSession.remoteIPAddress);
    }

    public final void onAdaptivePlaylistUpdate(final long j, final Map<String, Object> map, final List<Map<String, Object>> list) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.13
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onAdaptivePlaylistUpdate: Session " + j + " not found!");
                    return;
                }
                if (map == null || list == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onAdaptivePlaylistUpdate: selectedProfile and availableProfiles must not be null");
                    return;
                }
                if (videoAnalyticsSession.lastPlaylistUpdateTimeMs > 0) {
                    map.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_UPDATE_INTERVAL_MS, Long.valueOf(currentTimeMs - videoAnalyticsSession.lastPlaylistUpdateTimeMs));
                }
                videoAnalyticsSession.playListUpdatePeriodicCount++;
                if (videoAnalyticsSession.selectedProfileWithTimeline != null) {
                    Long l = (Long) videoAnalyticsSession.selectedProfileWithTimeline.get(VideoPlayerAnalytics.EXTRA_DURATION_MS);
                    if (l != null) {
                        videoAnalyticsSession.selectedProfile.put(VideoPlayerAnalytics.EXTRA_DURATION_MS, l);
                    }
                    Long l2 = (Long) videoAnalyticsSession.selectedProfileWithTimeline.get(VideoPlayerAnalytics.EXTRA_POSITION_MS);
                    if (l2 != null) {
                        videoAnalyticsSession.selectedProfile.put(VideoPlayerAnalytics.EXTRA_POSITION_MS, l2);
                    }
                }
                videoAnalyticsSession.selectedProfileWithTimeline = videoAnalyticsSession.selectedProfile;
                videoAnalyticsSession.selectedProfile = map;
                videoAnalyticsSession.availableProfiles = list;
                videoAnalyticsSession.lastPlaylistUpdateTimeMs = currentTimeMs;
            }
        });
    }

    public final void onExtractProjectionMetadata(final long j, final VideoProjection videoProjection) {
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.14
            @Override // java.lang.Runnable
            public final void run() throws JSONException {
                try {
                    VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                    if (videoAnalyticsSession == null) {
                        Log.w(VideoPlayerAnalytics.TAG, "onExtractProjectionMetadata: Session " + j + " not found!");
                        return;
                    }
                    if (videoAnalyticsSession.sphericalMetadata == null) {
                        videoAnalyticsSession.sphericalMetadata = new JSONObject();
                    }
                    videoAnalyticsSession.sphericalMetadata.put(videoProjection.metadataSource, videoProjection.toJSONObject());
                } catch (JSONException e) {
                    Log.e(VideoPlayerAnalytics.TAG, "Error tracking projection metadata: ", e);
                }
            }
        });
    }

    public final void onSelectProjectionMetadata(final long j, final VideoProjection videoProjection) {
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.15
            @Override // java.lang.Runnable
            public final void run() throws JSONException {
                try {
                    VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                    if (videoAnalyticsSession == null) {
                        Log.w(VideoPlayerAnalytics.TAG, "onExtractProjectionMetadata: Session " + j + " not found!");
                        return;
                    }
                    if (videoAnalyticsSession.sphericalMetadata == null) {
                        videoAnalyticsSession.sphericalMetadata = new JSONObject();
                    }
                    videoAnalyticsSession.sphericalMetadata.put(VideoPlayerAnalytics.PLAYLIST_SELECTED_PROFILE, videoProjection.toJSONObject());
                } catch (JSONException e) {
                    Log.e(VideoPlayerAnalytics.TAG, "Error tracking projection metadata: ", e);
                }
            }
        });
    }

    public final void onDroppedFrames(final long j, final long j2, final long j3, final long j4, final long j5, final long j6) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.16
            @Override // java.lang.Runnable
            public final void run() throws JSONException {
                if (j6 == 0) {
                    return;
                }
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onDroppedFrames: Session " + j + " not found!");
                    return;
                }
                videoAnalyticsSession.positionMs = j2;
                videoAnalyticsSession.accumulatedDroppedFramesElapsedTimeMs += j3;
                videoAnalyticsSession.accumulatedDelayedDroppedFrames += j4;
                videoAnalyticsSession.accumulatedUnconsumedDroppedFrames += j5;
                videoAnalyticsSession.accumulatedDroppedFrames += j4 + j5;
                videoAnalyticsSession.accumulatedDecodedFrames += j6;
                videoAnalyticsSession.streamingUpdateFrameDecodeTimeMs += j3;
                videoAnalyticsSession.streamingUpdateDelayedDroppedFrames += j4;
                videoAnalyticsSession.streamingUpdateUnconsumedDroppedFrames += j5;
                videoAnalyticsSession.streamingUpdateDroppedFrames += j4 + j5;
                videoAnalyticsSession.streamingUpdateDecodedFrames += j6;
                videoAnalyticsSession.totalDelayedDroppedFrames += j4;
                videoAnalyticsSession.totalUnconsumedDroppedFrames += j5;
                videoAnalyticsSession.totalDroppedFrames += j4 + j5;
                videoAnalyticsSession.totalDecodedFrames += j6;
                VideoPlayerAnalytics.this.maybeLogDroppedFramesEvent(videoAnalyticsSession, false, currentTimeMs);
            }
        });
    }

    public final void onVideoSizeChanged(final long j, final long j2, final int i, final int i2) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.17
            @Override // java.lang.Runnable
            public final void run() throws JSONException {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onVideoSizeChanged: Session " + j + " not found!");
                    return;
                }
                if (videoAnalyticsSession.lastVideoSizeChangeTimeMs > 0 && i == videoAnalyticsSession.width && i2 == videoAnalyticsSession.height) {
                    return;
                }
                videoAnalyticsSession.positionMs = j2;
                VideoPlayerAnalytics.sampleLastVideoSize(videoAnalyticsSession, currentTimeMs);
                videoAnalyticsSession.width = i;
                videoAnalyticsSession.height = i2;
                VideoPlayerAnalytics.recordHQPlaybackEnd(videoAnalyticsSession, currentTimeMs, VideoSessionEvent.VIDEO_SIZE_CHANGED);
                VideoPlayerAnalytics.recordHQPlaybackStart(videoAnalyticsSession, currentTimeMs, VideoSessionEvent.VIDEO_SIZE_CHANGED);
                try {
                    VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEventNewEvent = VideoPlayerAnalytics.this.newEvent(videoAnalyticsSession, VideoPlayerAnalytics.EVENT_TYPE_ON_VIDEO_SIZE_CHANGED, currentTimeMs);
                    videoPlayerAnalyticsLogEventNewEvent.put("width", videoAnalyticsSession.width).put("height", videoAnalyticsSession.height);
                    VideoPlayerAnalytics.this.reportEvent(videoPlayerAnalyticsLogEventNewEvent);
                } catch (JSONException e) {
                    Log.w(VideoPlayerAnalytics.TAG, "Exception when log changed video size: " + e.getMessage());
                }
            }
        });
    }

    public final void onSubtitleInfo(final long j, final String str, final String str2, final Collection<String> collection) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.18
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onSubtitleInfo: Session " + j + " not found!");
                    return;
                }
                videoAnalyticsSession.subtitleMimeType = str;
                String str3 = str2;
                if (TextUtils.isEmpty(str3)) {
                    str3 = "";
                }
                String lowerCase = str3.toLowerCase();
                if (!TextUtils.isEmpty(lowerCase) && !videoAnalyticsSession.subtitleDurationMs.containsKey(lowerCase)) {
                    videoAnalyticsSession.subtitleDurationMs.put(lowerCase, 0L);
                }
                for (String str4 : collection) {
                    if (!TextUtils.isEmpty(str4) && !videoAnalyticsSession.subtitleDurationMs.containsKey(str4)) {
                        videoAnalyticsSession.subtitleDurationMs.put(str4.toLowerCase(), 0L);
                    }
                }
                VideoPlayerAnalytics.addLastSubtitleDurationMs(videoAnalyticsSession, currentTimeMs);
                videoAnalyticsSession.lastSubtitleSelectionTimeMs = new Pair<>(lowerCase, Long.valueOf(currentTimeMs));
            }
        });
    }

    public final void onVideoTrackInfo(final long j, final int i, final int i2) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.19
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onVideoTrackInfo: Session " + j + " not found!");
                    return;
                }
                int i3 = i2;
                videoAnalyticsSession.videoTrackCount = i3;
                int i4 = i;
                if (i4 < -1 || i4 >= i3) {
                    i4 = -1;
                }
                if (!videoAnalyticsSession.videoTrackDurationMs.containsKey(Integer.valueOf(i4))) {
                    videoAnalyticsSession.videoTrackDurationMs.put(Integer.valueOf(i4), 0L);
                }
                VideoPlayerAnalytics.addLastVideoTrackDurationMs(videoAnalyticsSession, currentTimeMs);
                videoAnalyticsSession.lastVideoTrackSelectionTimeMs = new Pair<>(Integer.valueOf(i4), Long.valueOf(currentTimeMs));
            }
        });
    }

    public final void onPlaybackSpeedInfo(final long j, final float f) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.20
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onPlaybackSpeedInfo: Session " + j + " not found!");
                    return;
                }
                if (!videoAnalyticsSession.playbackSpeedDurationMs.containsKey(Float.valueOf(f))) {
                    videoAnalyticsSession.playbackSpeedDurationMs.put(Float.valueOf(f), 0L);
                }
                VideoPlayerAnalytics.addLastPlaybackSpeedDurationMs(videoAnalyticsSession, currentTimeMs);
                videoAnalyticsSession.lastPlaybackSpeedSelectionTimeMs = new Pair<>(Float.valueOf(f), Long.valueOf(currentTimeMs));
            }
        });
    }

    public final void onPause(final long j, final long j2) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.21
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onPause: Session " + j + " not found!");
                    return;
                }
                if (!videoAnalyticsSession.didPlaybackStart) {
                    videoAnalyticsSession.didPauseBeforeLoad = true;
                } else {
                    videoAnalyticsSession.positionMs = j2;
                    VideoPlayerAnalytics.this.onPause(videoAnalyticsSession, currentTimeMs);
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onPause(VideoAnalyticsSession videoAnalyticsSession, long j) {
        maybeLogSeekSample(videoAnalyticsSession, j);
        maybeLogResumeSample(videoAnalyticsSession, j);
        try {
            reportEvent(newEvent(videoAnalyticsSession, EVENT_TYPE_ON_PAUSE, j));
        } catch (JSONException e) {
            Log.w(TAG, "Exception when logging video pause: " + e.getMessage());
        }
        videoAnalyticsSession.pauseStartTimeMs = j;
        sessionStateTransit(videoAnalyticsSession, VideoSessionEvent.PAUSE, j);
        recordHQPlaybackEnd(videoAnalyticsSession, j, VideoSessionEvent.PAUSE);
    }

    public final void onResume(final long j, final long j2) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.22
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onResume: Session " + j + " not found!");
                    return;
                }
                videoAnalyticsSession.didPauseBeforeLoad = false;
                if (videoAnalyticsSession.pauseStartTimeMs == 0) {
                    return;
                }
                videoAnalyticsSession.positionMs = j2;
                VideoPlayerAnalytics.maybeAddPausedDuration(videoAnalyticsSession, currentTimeMs);
                videoAnalyticsSession.resumeStartTimeMs = currentTimeMs;
                VideoPlayerAnalytics.sessionStateTransit(videoAnalyticsSession, VideoSessionEvent.RESUME, currentTimeMs);
            }
        });
    }

    public final void onMute(final long j, final long j2) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.23
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onMute: Session " + j + " not found!");
                    return;
                }
                videoAnalyticsSession.positionMs = j2;
                try {
                    VideoPlayerAnalytics.this.reportEvent(VideoPlayerAnalytics.this.newEvent(videoAnalyticsSession, VideoPlayerAnalytics.EVENT_TYPE_ON_MUTE, currentTimeMs));
                } catch (JSONException e) {
                    Log.w(VideoPlayerAnalytics.TAG, "Exception when logging mute: " + e.getMessage());
                }
            }
        });
    }

    public final void onUnmute(final long j, final long j2) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.24
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onUnmute: Session " + j + " not found!");
                    return;
                }
                videoAnalyticsSession.positionMs = j2;
                try {
                    VideoPlayerAnalytics.this.reportEvent(VideoPlayerAnalytics.this.newEvent(videoAnalyticsSession, VideoPlayerAnalytics.EVENT_TYPE_ON_UNMUTE, currentTimeMs));
                } catch (JSONException e) {
                    Log.w(VideoPlayerAnalytics.TAG, "Exception when logging unmute: " + e.getMessage());
                }
            }
        });
    }

    public final void onBuffering(final long j) {
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.25
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession != null) {
                    if (videoAnalyticsSession.bufferingStartTimeNs != 0) {
                        return;
                    }
                    videoAnalyticsSession.bufferingStartTimeNs = System.nanoTime();
                } else {
                    Log.w(VideoPlayerAnalytics.TAG, "onStopBuffering: Session " + j + " not found!");
                }
            }
        });
    }

    public final void onStopBuffering(final long j) {
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.26
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onStopBuffering: Session " + j + " not found!");
                    return;
                }
                if (videoAnalyticsSession.bufferingStartTimeNs == 0) {
                    return;
                }
                long jNanoTime = (System.nanoTime() - videoAnalyticsSession.bufferingStartTimeNs) / 1000000;
                videoAnalyticsSession.bufferingDurationMsSampler.sample(jNanoTime, 1.0d);
                videoAnalyticsSession.bufferingDurationMsPeriodicSampler.sample(jNanoTime, 1.0d);
                videoAnalyticsSession.bufferingStartTimeNs = 0L;
            }
        });
    }

    public final void onRenderStall(final long j, final long j2, final long j3) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.27
            @Override // java.lang.Runnable
            public final void run() {
                long jMax;
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onRenderStall: Session " + j + " not found!");
                    return;
                }
                videoAnalyticsSession.positionMs = j2;
                if (videoAnalyticsSession.state == VideoSessionState.PLAYING) {
                    jMax = Math.min(currentTimeMs - videoAnalyticsSession.lastPlaybackStartTimeMs, j3);
                } else {
                    jMax = Math.max(0L, videoAnalyticsSession.lastPlaybackEndTimeMs - (currentTimeMs - j3));
                }
                videoAnalyticsSession.stallDurationMsSampler.sample(jMax, 1.0d);
                videoAnalyticsSession.stallDurationMsPeriodicSampler.sample(jMax, 1.0d);
                VideoPlayerAnalytics.updateHQPlaybackDurations(videoAnalyticsSession, currentTimeMs - j3, VideoSessionEvent.STALL);
                VideoPlayerAnalytics.recordHQPlaybackStart(videoAnalyticsSession, currentTimeMs, VideoSessionEvent.STALL);
            }
        });
    }

    public final void onSeekStart(final long j, final long j2, final long j3) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.28
            @Override // java.lang.Runnable
            public final void run() {
                VideoAnalyticsSession videoAnalyticsSession = (VideoAnalyticsSession) VideoPlayerAnalytics.this.sessions.get(Long.valueOf(j));
                if (videoAnalyticsSession == null) {
                    Log.w(VideoPlayerAnalytics.TAG, "onSeekStart: Session " + j + " not found!");
                    return;
                }
                if (videoAnalyticsSession.didPlaybackStart) {
                    videoAnalyticsSession.positionMs = j2;
                    VideoPlayerAnalytics.this.maybeLogSeekSample(videoAnalyticsSession, currentTimeMs);
                    VideoPlayerAnalytics.this.maybeLogResumeSample(videoAnalyticsSession, currentTimeMs);
                    videoAnalyticsSession.seekStartPositionMs = videoAnalyticsSession.positionMs;
                    try {
                        VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEventNewEvent = VideoPlayerAnalytics.this.newEvent(videoAnalyticsSession, VideoPlayerAnalytics.EVENT_TYPE_ON_SEEK_START, currentTimeMs);
                        videoPlayerAnalyticsLogEventNewEvent.put(VideoPlayerAnalytics.EXTRA_SEEK_TO_POSITION_MS, j3);
                        VideoPlayerAnalytics.this.reportEvent(videoPlayerAnalyticsLogEventNewEvent);
                    } catch (JSONException e) {
                        Log.w(VideoPlayerAnalytics.TAG, "Exception when logging seek start: " + e.getMessage());
                    }
                    if (videoAnalyticsSession.pauseStartTimeMs == 0) {
                        videoAnalyticsSession.seekStartTimeMs = currentTimeMs;
                    }
                    VideoPlayerAnalytics.sessionStateTransit(videoAnalyticsSession, VideoSessionEvent.SEEK_START, currentTimeMs);
                    VideoPlayerAnalytics.recordHQPlaybackEnd(videoAnalyticsSession, currentTimeMs, VideoSessionEvent.SEEK_START);
                }
            }
        });
    }

    public final void onCompleteSession(long j, long j2, long j3, long j4, String str, String str2, String str3, long j5) {
        onCompleteSession(j, j2, j3, j4, str, str2, TextUtils.isEmpty(str3) ? null : new Exception(str3), j5);
    }

    public final void onCompleteSession(final long j, final long j2, final long j3, final long j4, final String str, final String str2, final Throwable th, long j5) {
        final long currentTimeMs = getCurrentTimeMs();
        this.eventHandler.post(new Runnable() { // from class: com.oculus.video.analytics.VideoPlayerAnalytics.29
            @Override // java.lang.Runnable
            public final void run() {
                VideoPlayerAnalytics.this.onCompleteSessionImpl(j, j2, j3, j4, str, str2, th, currentTimeMs);
                synchronized (VideoPlayerAnalytics.this) {
                    VideoPlayerAnalytics.this.notifyAll();
                }
            }
        });
        synchronized (this) {
            try {
                wait(j5);
            } catch (InterruptedException unused) {
            }
        }
    }

    @Override // com.oculus.video.analytics.VideoPlayerAnalyticsContextProvider
    public final Map<String, String> getCommonAnnotations(long j) {
        HashMap map = new HashMap();
        addCommonAnnotations(j, map);
        return map;
    }

    @Override // com.oculus.video.analytics.VideoPlayerAnalyticsContextProvider
    public final void addCommonAnnotations(long j, Map<String, String> map) {
        VideoAnalyticsSession videoAnalyticsSession = this.sessions.get(Long.valueOf(j));
        if (videoAnalyticsSession == null) {
            Log.w(TAG, "qplAddInitializationInfo: Session " + j + " not found");
            return;
        }
        try {
            JSONObject jSONObject = new JSONObject();
            setInitializationInfo(videoAnalyticsSession, jSONObject);
            Iterator<String> itKeys = jSONObject.keys();
            while (itKeys.hasNext()) {
                String next = itKeys.next();
                map.put(next, jSONObject.getString(next));
            }
        } catch (JSONException e) {
            Log.w(TAG, "Unable to construct streaming sample JSON: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:40:0x014f A[Catch: all -> 0x025c, TryCatch #2 {all -> 0x025c, blocks: (B:24:0x00aa, B:26:0x00ce, B:27:0x00d5, B:29:0x0101, B:37:0x012b, B:38:0x013c, B:40:0x014f, B:42:0x015d, B:43:0x0176, B:45:0x01ad, B:47:0x01fd, B:48:0x0222, B:50:0x0249, B:44:0x019a), top: B:65:0x00aa }] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x019a A[Catch: all -> 0x025c, TryCatch #2 {all -> 0x025c, blocks: (B:24:0x00aa, B:26:0x00ce, B:27:0x00d5, B:29:0x0101, B:37:0x012b, B:38:0x013c, B:40:0x014f, B:42:0x015d, B:43:0x0176, B:45:0x01ad, B:47:0x01fd, B:48:0x0222, B:50:0x0249, B:44:0x019a), top: B:65:0x00aa }] */
    /* JADX WARN: Removed duplicated region for block: B:47:0x01fd A[Catch: all -> 0x025c, TryCatch #2 {all -> 0x025c, blocks: (B:24:0x00aa, B:26:0x00ce, B:27:0x00d5, B:29:0x0101, B:37:0x012b, B:38:0x013c, B:40:0x014f, B:42:0x015d, B:43:0x0176, B:45:0x01ad, B:47:0x01fd, B:48:0x0222, B:50:0x0249, B:44:0x019a), top: B:65:0x00aa }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onCompleteSessionImpl(long r24, long r26, long r28, long r30, java.lang.String r32, java.lang.String r33, java.lang.Throwable r34, long r35) {
        /*
            Method dump skipped, instructions count: 679
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.analytics.VideoPlayerAnalytics.onCompleteSessionImpl(long, long, long, long, java.lang.String, java.lang.String, java.lang.Throwable, long):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void sampleLastVideoSize(VideoAnalyticsSession videoAnalyticsSession, long j) {
        if (videoAnalyticsSession.lastVideoSizeChangeTimeMs > 0) {
            videoAnalyticsSession.videoSizeSampler.sample(videoAnalyticsSession.width * videoAnalyticsSession.height, j - videoAnalyticsSession.lastVideoSizeChangeTimeMs);
        }
        videoAnalyticsSession.lastVideoSizeChangeTimeMs = j;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void sampleLastVideoFormat(VideoAnalyticsSession videoAnalyticsSession, long j) {
        if (videoAnalyticsSession.lastVideoFormatSampleTimeMs > 0) {
            long j2 = j - videoAnalyticsSession.lastVideoFormatSampleTimeMs;
            if (videoAnalyticsSession.vqm > 0.0d) {
                videoAnalyticsSession.vqmSampler.sample((long) (videoAnalyticsSession.vqm * 1.0E9d), j2);
            }
            if (videoAnalyticsSession.videoBitrate > 0) {
                videoAnalyticsSession.videoBitrateSampler.sample(videoAnalyticsSession.videoBitrate, j2);
            }
        }
        videoAnalyticsSession.lastVideoFormatSampleTimeMs = j;
    }

    private static void setInitializationInfo(VideoAnalyticsSession videoAnalyticsSession, JSONObject jSONObject) throws JSONException {
        if (!TextUtils.isEmpty(videoAnalyticsSession.ID)) {
            jSONObject.put(EXTRA_SESSION_ID, videoAnalyticsSession.ID);
        }
        if (!TextUtils.isEmpty(videoAnalyticsSession.url)) {
            jSONObject.put(EXTRA_URL, videoAnalyticsSession.url);
        }
        if (!TextUtils.isEmpty(videoAnalyticsSession.contentType)) {
            jSONObject.put(EXTRA_CONTENT_TYPE, videoAnalyticsSession.contentType);
        }
        if (!TextUtils.isEmpty(videoAnalyticsSession.fileExtension)) {
            jSONObject.put(EXTRA_FILE_EXTENSION, videoAnalyticsSession.fileExtension);
        }
        if (!TextUtils.isEmpty(videoAnalyticsSession.projection)) {
            jSONObject.put(EXTRA_PROJECTION, videoAnalyticsSession.projection);
            jSONObject.put(EXTRA_FOV_X, videoAnalyticsSession.fovX);
            jSONObject.put(EXTRA_FOV_Y, videoAnalyticsSession.fovY);
        }
        if (!TextUtils.isEmpty(videoAnalyticsSession.videoID)) {
            jSONObject.put(EXTRA_VIDEO_ID, videoAnalyticsSession.videoID);
        }
        if (!TextUtils.isEmpty(videoAnalyticsSession.provider)) {
            jSONObject.put(EXTRA_PROVIDER, videoAnalyticsSession.provider);
        }
        if (!TextUtils.isEmpty(videoAnalyticsSession.channel)) {
            jSONObject.put(EXTRA_CHANNEL, videoAnalyticsSession.channel);
        }
        jSONObject.put(EXTRA_DID_EXTRACT_VIDEO, videoAnalyticsSession.didExtractVideo ? 1 : 0);
        jSONObject.put(EXTRA_DID_EXTRACT_AUDIO, videoAnalyticsSession.didExtractAudio ? 1 : 0);
        jSONObject.put(EXTRA_DID_START_PLAYBACK, videoAnalyticsSession.didPlaybackStart ? 1 : 0);
    }

    private static void setExtractedInfo(VideoAnalyticsSession videoAnalyticsSession, VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent) throws JSONException {
        if (videoAnalyticsSession.didExtractVideo) {
            videoPlayerAnalyticsLogEvent.put("width", videoAnalyticsSession.width).put("height", videoAnalyticsSession.height).put(EXTRA_DURATION_MS, videoAnalyticsSession.durationMs).put(EXTRA_IS_3D, videoAnalyticsSession.is3D ? 1 : 0).put(EXTRA_IS_SEEKABLE, videoAnalyticsSession.isSeekable ? 1 : 0).put(EXTRA_IS_SYNC_MEDIA, videoAnalyticsSession.isSyncMedia ? 1 : 0).put(EXTRA_IS_LIVE_MEDIA, videoAnalyticsSession.isLiveMedia ? 1 : 0);
            if (videoAnalyticsSession.fps > 0.0f) {
                videoPlayerAnalyticsLogEvent.put("fps", videoAnalyticsSession.fps);
            }
        }
        if (!TextUtils.isEmpty(videoAnalyticsSession.videoMimeType)) {
            videoPlayerAnalyticsLogEvent.put(EXTRA_VIDEO_MIME_TYPE, videoAnalyticsSession.videoMimeType);
        }
        if (!TextUtils.isEmpty(videoAnalyticsSession.videoRendererName)) {
            videoPlayerAnalyticsLogEvent.put(EXTRA_VIDEO_RENDERER_NAME, videoAnalyticsSession.videoRendererName);
        }
        if (!TextUtils.isEmpty(videoAnalyticsSession.audioMimeType)) {
            videoPlayerAnalyticsLogEvent.put(EXTRA_AUDIO_MIME_TYPE, videoAnalyticsSession.audioMimeType);
        }
        if (!TextUtils.isEmpty(videoAnalyticsSession.audioRendererName)) {
            videoPlayerAnalyticsLogEvent.put(EXTRA_AUDIO_RENDERER_NAME, videoAnalyticsSession.audioRendererName);
        }
        videoPlayerAnalyticsLogEvent.put(EXTRA_AUDIO_TRACK_COUNT, videoAnalyticsSession.audioTrackCount);
        if (!TextUtils.isEmpty(videoAnalyticsSession.audioChannelLayout)) {
            videoPlayerAnalyticsLogEvent.put(EXTRA_AUDIO_CHANNEL_LAYOUT, videoAnalyticsSession.audioChannelLayout);
        }
        if (!TextUtils.isEmpty(videoAnalyticsSession.subtitleMimeType)) {
            videoPlayerAnalyticsLogEvent.put(EXTRA_SUBTITLE_MIME_TYPE, videoAnalyticsSession.subtitleMimeType);
        }
        if (videoAnalyticsSession.sphericalMetadata != null) {
            videoPlayerAnalyticsLogEvent.put(EXTRA_SPHERICAL_METADATA, videoAnalyticsSession.sphericalMetadata.toString());
        }
    }

    private static void setPlaybackStartInfo(VideoAnalyticsSession videoAnalyticsSession, VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent) throws JSONException {
        if (videoAnalyticsSession.didPlaybackStart) {
            videoPlayerAnalyticsLogEvent.put(EXTRA_LOAD_DURATION_MS, videoAnalyticsSession.loadDurationMs);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public VideoPlayerAnalyticsLogEvent newEvent(VideoAnalyticsSession videoAnalyticsSession, String str, long j) throws JSONException {
        VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent = new VideoPlayerAnalyticsLogEvent(EVENT_NAME);
        videoAnalyticsSession.lastEventTimeMs.put(str, Long.valueOf(j));
        videoPlayerAnalyticsLogEvent.put(EXTRA_EVENT_TYPE, str).put(EXTRA_TIME_FROM_LAUNCH_MS, j - this.creationTimeMs).put(EXTRA_OVR_USER_ID, this.ovrUserID).put(EXTRA_BOARD, Build.BOARD).put(EXTRA_POSITION_MS, videoAnalyticsSession.positionMs).put(EXTRA_EVENT_TIME_MS, ZonedDateTime.now().toInstant().toEpochMilli());
        Log.d(TAG, "newEvent: " + videoPlayerAnalyticsLogEvent.toString());
        if (EVENT_TYPE_ON_START_SESSION.equals(str) || EVENT_TYPE_ON_STOP_SESSION.equals(str) || EVENT_TYPE_ON_FATAL_ERROR.equals(str)) {
            videoPlayerAnalyticsLogEvent.put(EXTRA_SETTINGS, this.settings);
        }
        setInitializationInfo(videoAnalyticsSession, videoPlayerAnalyticsLogEvent);
        setExtractedInfo(videoAnalyticsSession, videoPlayerAnalyticsLogEvent);
        setPlaybackStartInfo(videoAnalyticsSession, videoPlayerAnalyticsLogEvent);
        String str2 = videoAnalyticsSession.clientAnalyticsData;
        if (!TextUtils.isEmpty(str2)) {
            videoPlayerAnalyticsLogEvent.put(EXTRA_CLIENT_DATA, str2.substring(0, Math.min(str2.length(), MAX_CLIENT_DATA_LENGTH)));
        }
        return videoPlayerAnalyticsLogEvent;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void reportEvent(VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent) {
        String string;
        logEventToLogcat(videoPlayerAnalyticsLogEvent);
        try {
            string = videoPlayerAnalyticsLogEvent.getString(EXTRA_EVENT_TYPE);
        } catch (JSONException unused) {
            Log.w(TAG, "reportEvent: Unable to fetch event_type");
            string = null;
        }
        nativeReportAnalyticsEvent(this.nativePtr, videoPlayerAnalyticsLogEvent.toString(), EVENT_TYPE_ON_STOP_SESSION.equals(string));
    }

    @Override // com.oculus.video.analytics.FalcoEventLogger
    public final void log(String str, Map<String, Object> map) {
        try {
            VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent = new VideoPlayerAnalyticsLogEvent(str, map);
            logExternalEventToLogcat(videoPlayerAnalyticsLogEvent);
            nativeReportAnalyticsEvent(this.nativePtr, videoPlayerAnalyticsLogEvent.toString(), false);
        } catch (JSONException unused) {
            Log.w(TAG, "Unable to log because there is an error creating VideoPlayerAnalyticsLogEvent");
        }
    }

    private void logEventToLogcat(VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent) {
        logEventToLogcat(videoPlayerAnalyticsLogEvent, null);
    }

    private void logExternalEventToLogcat(VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent) {
        logEventToLogcat(videoPlayerAnalyticsLogEvent, "External");
    }

    private void logEventToLogcat(VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent, String str) {
        String str2 = "Event : " + videoPlayerAnalyticsLogEvent.toString();
        if (str != null) {
            str2 = "[" + str + "]" + str2;
        }
        int length = str2.length() / MAX_LOG_LINE_LENGTH;
        int i = 0;
        while (i <= length) {
            int i2 = i * MAX_LOG_LINE_LENGTH;
            i++;
            Log.d(TAG, str2.substring(i2, Math.min(str2.length(), i * MAX_LOG_LINE_LENGTH)));
        }
    }

    private void maybeAddAdaptivePlaylistJSON(VideoAnalyticsSession videoAnalyticsSession, VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent) throws JSONException {
        Map<String, Object> map;
        if (videoAnalyticsSession == null || videoPlayerAnalyticsLogEvent == null || videoAnalyticsSession.availableProfiles == null) {
            return;
        }
        if (videoAnalyticsSession.selectedProfileWithTimeline != null) {
            map = videoAnalyticsSession.selectedProfileWithTimeline;
        } else {
            map = videoAnalyticsSession.selectedProfile;
        }
        if (map == null) {
            return;
        }
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put(PLAYLIST_PROFILE_UPDATE_COUNT, videoAnalyticsSession.playListUpdatePeriodicCount);
            jSONObject.put(PLAYLIST_SELECTED_PROFILE, new JSONObject(map));
            JSONArray jSONArray = new JSONArray();
            for (Map<String, Object> map2 : videoAnalyticsSession.availableProfiles) {
                if (map2 != null) {
                    jSONArray.put(new JSONObject(map2));
                }
            }
            if (jSONArray.length() != 0) {
                jSONObject.put(PLAYLIST_ALL_PROFILES, jSONArray);
            }
            videoPlayerAnalyticsLogEvent.put(EXTRA_ADAPTIVE_PLAYLIST, jSONObject.toString());
        } catch (JSONException unused) {
            Log.w(TAG, "Unable to construct adaptive playlist JSON");
        }
    }

    private void addStreamMetadataToEvent(VideoAnalyticsSession videoAnalyticsSession, VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent) throws JSONException {
        if (videoAnalyticsSession.videoBitrate <= 0 && videoAnalyticsSession.selectedProfile != null && videoAnalyticsSession.selectedProfile.containsKey(PLAYLIST_PROFILE_ITEM_BITRATE)) {
            try {
                videoAnalyticsSession.videoBitrate = Integer.parseInt(videoAnalyticsSession.selectedProfile.get(PLAYLIST_PROFILE_ITEM_BITRATE).toString());
            } catch (Exception unused) {
                videoAnalyticsSession.videoBitrate = 0;
            }
        }
        if (videoAnalyticsSession.videoBitrate > 0) {
            videoPlayerAnalyticsLogEvent.put("video_bitrate", videoAnalyticsSession.videoBitrate);
        }
        videoPlayerAnalyticsLogEvent.put("width", videoAnalyticsSession.width).put("height", videoAnalyticsSession.height);
        float f = videoAnalyticsSession.streamingUpdateFrameDecodeTimeMs;
        videoPlayerAnalyticsLogEvent.put("fps", videoAnalyticsSession.fps > 0.0f ? videoAnalyticsSession.fps : f > 0.0f ? (videoAnalyticsSession.streamingUpdateDecodedFrames * 1000.0f) / f : 0.0f).put(EXTRA_EFFECTIVE_FPS, f > 0.0f ? ((videoAnalyticsSession.streamingUpdateDecodedFrames - videoAnalyticsSession.streamingUpdateDroppedFrames) * 1000.0f) / f : 0.0f);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void maybeLogStreamingSampleEvent(VideoAnalyticsSession videoAnalyticsSession, boolean z, long j) throws JSONException {
        if (videoAnalyticsSession.didPlaybackStart) {
            if ((!z || videoAnalyticsSession.accumulatedStreamedBytes <= 0) && !canLogEvent(videoAnalyticsSession, EVENT_TYPE_ON_STREAMING_UPDATE)) {
                return;
            }
            long lastEventTimeMs = j - getLastEventTimeMs(videoAnalyticsSession, EVENT_TYPE_ON_STREAMING_UPDATE);
            try {
                VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEventNewEvent = newEvent(videoAnalyticsSession, EVENT_TYPE_ON_STREAMING_UPDATE, j);
                videoPlayerAnalyticsLogEventNewEvent.put(EXTRA_ELAPSED_TIME_MS, lastEventTimeMs).put(EXTRA_STREAMED_BYTES_COUNT, videoAnalyticsSession.accumulatedStreamedBytes);
                videoAnalyticsSession.bufferAheadDurationMsPeriodicSampler.appendToEvent(videoPlayerAnalyticsLogEventNewEvent, false, false);
                videoAnalyticsSession.streamingBitrateBpsPeriodicSampler.appendToEvent(videoPlayerAnalyticsLogEventNewEvent, false, false);
                videoAnalyticsSession.responseTimeMsPeriodicSampler.appendToEvent(videoPlayerAnalyticsLogEventNewEvent, false, false);
                videoAnalyticsSession.stallDurationMsPeriodicSampler.appendToEvent(videoPlayerAnalyticsLogEventNewEvent, true, false);
                videoAnalyticsSession.bufferingDurationMsPeriodicSampler.appendToEvent(videoPlayerAnalyticsLogEventNewEvent, true, false);
                videoAnalyticsSession.seekDurationMsPeriodicSampler.appendToEvent(videoPlayerAnalyticsLogEventNewEvent, true, false);
                videoPlayerAnalyticsLogEventNewEvent.put(EXTRA_DELAYED_DROPPED_FRAMES_COUNT, videoAnalyticsSession.streamingUpdateDelayedDroppedFrames).put(EXTRA_UNCONSUMED_DROPPED_FRAMES_COUNT, videoAnalyticsSession.streamingUpdateUnconsumedDroppedFrames).put(EXTRA_DROPPED_FRAMES_COUNT, videoAnalyticsSession.streamingUpdateDroppedFrames).put(EXTRA_DECODED_FRAMES_COUNT, videoAnalyticsSession.streamingUpdateDecodedFrames);
                addHttpDataToEvent(videoAnalyticsSession, videoPlayerAnalyticsLogEventNewEvent);
                addStreamMetadataToEvent(videoAnalyticsSession, videoPlayerAnalyticsLogEventNewEvent);
                maybeAddAdaptivePlaylistJSON(videoAnalyticsSession, videoPlayerAnalyticsLogEventNewEvent);
                reportEvent(videoPlayerAnalyticsLogEventNewEvent);
                videoAnalyticsSession.accumulatedStreamingTimeMs = 0L;
                videoAnalyticsSession.accumulatedStreamedBytes = 0L;
                videoAnalyticsSession.streamingUpdateFrameDecodeTimeMs = 0L;
                videoAnalyticsSession.streamingUpdateDelayedDroppedFrames = 0L;
                videoAnalyticsSession.streamingUpdateUnconsumedDroppedFrames = 0L;
                videoAnalyticsSession.streamingUpdateDecodedFrames = 0L;
                videoAnalyticsSession.streamingUpdateDroppedFrames = 0L;
                videoAnalyticsSession.resetPeriodicValues();
            } catch (JSONException e) {
                Log.w(TAG, "Unable to construct streaming sample JSON: " + e.getMessage());
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void maybeLogDroppedFramesEvent(VideoAnalyticsSession videoAnalyticsSession, boolean z, long j) throws JSONException {
        if (z || (canLogEvent(videoAnalyticsSession, EVENT_TYPE_ON_DROPPED_FRAMES) && videoAnalyticsSession.accumulatedDroppedFrames >= 50)) {
            try {
                VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEventNewEvent = newEvent(videoAnalyticsSession, EVENT_TYPE_ON_DROPPED_FRAMES, j);
                videoPlayerAnalyticsLogEventNewEvent.put(EXTRA_ELAPSED_TIME_MS, videoAnalyticsSession.accumulatedDroppedFramesElapsedTimeMs).put(EXTRA_DELAYED_DROPPED_FRAMES_COUNT, videoAnalyticsSession.accumulatedDelayedDroppedFrames).put(EXTRA_UNCONSUMED_DROPPED_FRAMES_COUNT, videoAnalyticsSession.accumulatedUnconsumedDroppedFrames).put(EXTRA_DROPPED_FRAMES_COUNT, videoAnalyticsSession.accumulatedDroppedFrames).put(EXTRA_DECODED_FRAMES_COUNT, videoAnalyticsSession.accumulatedDecodedFrames);
                reportEvent(videoPlayerAnalyticsLogEventNewEvent);
            } catch (JSONException e) {
                Log.w(TAG, "Exception when log dropped frame: " + e.getMessage());
            }
            videoAnalyticsSession.accumulatedDroppedFramesElapsedTimeMs = 0L;
            videoAnalyticsSession.accumulatedDelayedDroppedFrames = 0L;
            videoAnalyticsSession.accumulatedUnconsumedDroppedFrames = 0L;
            videoAnalyticsSession.accumulatedDroppedFrames = 0L;
            videoAnalyticsSession.accumulatedDecodedFrames = 0L;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void maybeLogPlaybackStart(VideoAnalyticsSession videoAnalyticsSession, long j) {
        if (videoAnalyticsSession.didPlaybackStart) {
            return;
        }
        if (videoAnalyticsSession.didPauseBeforeLoad) {
            videoAnalyticsSession.didPauseBeforeLoad = false;
            onPause(videoAnalyticsSession, j);
        }
        videoAnalyticsSession.didPlaybackStart = true;
        videoAnalyticsSession.loadDurationMs = j - videoAnalyticsSession.videoStartTimeMs;
        try {
            reportEvent(newEvent(videoAnalyticsSession, EVENT_TYPE_ON_START_PLAYBACK, j));
        } catch (JSONException e) {
            Log.w(TAG, "Exception when log playback start: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void maybeLogSeekSample(VideoAnalyticsSession videoAnalyticsSession, long j) {
        if (videoAnalyticsSession.seekStartPositionMs >= 0) {
            try {
                VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEventNewEvent = newEvent(videoAnalyticsSession, EVENT_TYPE_ON_SEEK_END, j);
                videoPlayerAnalyticsLogEventNewEvent.put(EXTRA_SEEK_FROM_POSITION_MS, videoAnalyticsSession.seekStartPositionMs);
                if (videoAnalyticsSession.seekStartTimeMs > 0) {
                    videoPlayerAnalyticsLogEventNewEvent.put(EXTRA_SEEK_DURATION_MS, j - videoAnalyticsSession.seekStartTimeMs);
                }
                reportEvent(videoPlayerAnalyticsLogEventNewEvent);
            } catch (JSONException e) {
                Log.w(TAG, "Exception when logging seek end: " + e.getMessage());
            }
            videoAnalyticsSession.seekStartPositionMs = -1L;
        }
        if (videoAnalyticsSession.seekStartTimeMs > 0) {
            long j2 = j - videoAnalyticsSession.seekStartTimeMs;
            videoAnalyticsSession.seekDurationMsSampler.sample(j2, 1.0d);
            videoAnalyticsSession.seekDurationMsPeriodicSampler.sample(j2, 1.0d);
            videoAnalyticsSession.seekStartTimeMs = 0L;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void maybeLogResumeSample(VideoAnalyticsSession videoAnalyticsSession, long j) {
        if (videoAnalyticsSession.resumeStartTimeMs == 0) {
            return;
        }
        try {
            VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEventNewEvent = newEvent(videoAnalyticsSession, EVENT_TYPE_ON_RESUME, j);
            videoPlayerAnalyticsLogEventNewEvent.put(EXTRA_PAUSED_DURATION_MS, videoAnalyticsSession.lastPausedDurationMs);
            reportEvent(videoPlayerAnalyticsLogEventNewEvent);
        } catch (JSONException e) {
            Log.w(TAG, "Exception when logging video resume: " + e.getMessage());
        }
        videoAnalyticsSession.resumeDurationMsSampler.sample(j - videoAnalyticsSession.resumeStartTimeMs, 1.0d);
        videoAnalyticsSession.lastPausedDurationMs = 0L;
        videoAnalyticsSession.resumeStartTimeMs = 0L;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void maybeAddPausedDuration(VideoAnalyticsSession videoAnalyticsSession, long j) {
        if (videoAnalyticsSession.pauseStartTimeMs == 0) {
            return;
        }
        videoAnalyticsSession.lastPausedDurationMs = j - videoAnalyticsSession.pauseStartTimeMs;
        videoAnalyticsSession.pauseStartTimeMs = 0L;
        videoAnalyticsSession.totalPausedDurationMs += videoAnalyticsSession.lastPausedDurationMs;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void addLastSubtitleDurationMs(VideoAnalyticsSession videoAnalyticsSession, long j) {
        if (videoAnalyticsSession.lastSubtitleSelectionTimeMs == null || TextUtils.isEmpty((CharSequence) videoAnalyticsSession.lastSubtitleSelectionTimeMs.first)) {
            return;
        }
        String str = (String) videoAnalyticsSession.lastSubtitleSelectionTimeMs.first;
        videoAnalyticsSession.subtitleDurationMs.put(str, Long.valueOf(videoAnalyticsSession.subtitleDurationMs.get(str).longValue() + (j - ((Long) videoAnalyticsSession.lastSubtitleSelectionTimeMs.second).longValue())));
    }

    private static void maybeLogSubtitleInfo(VideoAnalyticsSession videoAnalyticsSession, VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent, long j) throws JSONException {
        addLastSubtitleDurationMs(videoAnalyticsSession, j);
        if (videoAnalyticsSession.subtitleDurationMs.isEmpty()) {
            return;
        }
        Set<String> setKeySet = videoAnalyticsSession.subtitleDurationMs.keySet();
        String[] strArr = (String[]) setKeySet.toArray(new String[setKeySet.size()]);
        Arrays.sort(strArr);
        videoPlayerAnalyticsLogEvent.put(EXTRA_SUBTITLE_LIST, Arrays.toString(strArr));
        String str = null;
        long j2 = 0;
        for (String str2 : setKeySet) {
            long jLongValue = videoAnalyticsSession.subtitleDurationMs.get(str2).longValue();
            if (jLongValue > j2) {
                str = str2;
                j2 = jLongValue;
            }
        }
        if (str != null) {
            videoPlayerAnalyticsLogEvent.put(EXTRA_MOST_USED_SUBTITLE, str);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void addLastVideoTrackDurationMs(VideoAnalyticsSession videoAnalyticsSession, long j) {
        if (videoAnalyticsSession.lastVideoTrackSelectionTimeMs == null) {
            return;
        }
        int iIntValue = ((Integer) videoAnalyticsSession.lastVideoTrackSelectionTimeMs.first).intValue();
        videoAnalyticsSession.videoTrackDurationMs.put(Integer.valueOf(iIntValue), Long.valueOf(videoAnalyticsSession.videoTrackDurationMs.get(Integer.valueOf(iIntValue)).longValue() + (j - ((Long) videoAnalyticsSession.lastVideoTrackSelectionTimeMs.second).longValue())));
    }

    private static void maybeLogVideoTrackInfo(VideoAnalyticsSession videoAnalyticsSession, VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent, long j) throws JSONException {
        addLastVideoTrackDurationMs(videoAnalyticsSession, j);
        if (videoAnalyticsSession.videoTrackDurationMs.isEmpty()) {
            return;
        }
        TreeMap treeMap = new TreeMap(new ValueComparator(videoAnalyticsSession.videoTrackDurationMs));
        treeMap.putAll(videoAnalyticsSession.videoTrackDurationMs);
        JSONArray jSONArray = new JSONArray();
        for (Map.Entry entry : treeMap.entrySet()) {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("idx", entry.getKey());
            jSONObject.put("selected_duration_ms", entry.getValue());
            jSONArray.put(jSONObject);
        }
        videoPlayerAnalyticsLogEvent.put(EXTRA_VIDEO_TRACK_SELECTION_DATA, jSONArray.toString());
        videoPlayerAnalyticsLogEvent.put(EXTRA_VIDEO_TRACK_COUNT, videoAnalyticsSession.videoTrackCount);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void addLastPlaybackSpeedDurationMs(VideoAnalyticsSession videoAnalyticsSession, long j) {
        if (videoAnalyticsSession.lastPlaybackSpeedSelectionTimeMs == null) {
            return;
        }
        float fFloatValue = ((Float) videoAnalyticsSession.lastPlaybackSpeedSelectionTimeMs.first).floatValue();
        videoAnalyticsSession.playbackSpeedDurationMs.put(Float.valueOf(fFloatValue), Long.valueOf(videoAnalyticsSession.playbackSpeedDurationMs.get(Float.valueOf(fFloatValue)).longValue() + (j - ((Long) videoAnalyticsSession.lastPlaybackSpeedSelectionTimeMs.second).longValue())));
    }

    private static void maybeLogPlaybackSpeedInfo(VideoAnalyticsSession videoAnalyticsSession, VideoPlayerAnalyticsLogEvent videoPlayerAnalyticsLogEvent, long j) throws JSONException {
        addLastPlaybackSpeedDurationMs(videoAnalyticsSession, j);
        if (videoAnalyticsSession.playbackSpeedDurationMs.isEmpty()) {
            return;
        }
        TreeMap treeMap = new TreeMap(new FloatComparator(videoAnalyticsSession.playbackSpeedDurationMs));
        treeMap.putAll(videoAnalyticsSession.playbackSpeedDurationMs);
        JSONArray jSONArray = new JSONArray();
        for (Map.Entry entry : treeMap.entrySet()) {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("playback_speed", entry.getKey());
            jSONObject.put("selected_duration_ms", entry.getValue());
            jSONArray.put(jSONObject);
        }
        videoPlayerAnalyticsLogEvent.put(EXTRA_PLAYBACK_SPEED_SELECTION_DATA, jSONArray.toString());
    }

    private static long getCurrentTimeMs() {
        return System.nanoTime() / 1000000;
    }

    private static long getLastEventTimeMs(VideoAnalyticsSession videoAnalyticsSession, String str) {
        if (videoAnalyticsSession.lastEventTimeMs.containsKey(str)) {
            return videoAnalyticsSession.lastEventTimeMs.get(str).longValue();
        }
        return videoAnalyticsSession.videoStartTimeMs;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static boolean canLogEvent(VideoAnalyticsSession videoAnalyticsSession, String str) {
        long j;
        if (EVENT_TYPE_ON_STREAMING_UPDATE.equals(str)) {
            j = MIN_DEFAULT_TIME_BETWEEN_HEAVY_EVENTS_MS;
            if (videoAnalyticsSession.isSyncMedia) {
                j = MIN_SYNC_PLAYER_TIME_BETWEEN_HEAVY_EVENTS_MS;
            }
        } else {
            j = MIN_DEFAULT_TIME_BETWEEN_LIGHT_EVENTS_MS;
        }
        return getCurrentTimeMs() - getLastEventTimeMs(videoAnalyticsSession, str) > j;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Failed to find 'out' block for switch in B:3:0x000f. Please report as an issue. */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0066 A[PHI: r1
      0x0066: PHI (r1v14 com.oculus.video.analytics.VideoSessionState) = 
      (r1v2 com.oculus.video.analytics.VideoSessionState)
      (r1v3 com.oculus.video.analytics.VideoSessionState)
      (r1v4 com.oculus.video.analytics.VideoSessionState)
      (r1v5 com.oculus.video.analytics.VideoSessionState)
      (r1v10 com.oculus.video.analytics.VideoSessionState)
      (r1v15 com.oculus.video.analytics.VideoSessionState)
     binds: [B:32:0x0063, B:29:0x005c, B:23:0x0049, B:17:0x0036, B:13:0x0029, B:4:0x0012] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0016 A[PHI: r1
      0x0016: PHI (r1v11 com.oculus.video.analytics.VideoSessionState) = 
      (r1v2 com.oculus.video.analytics.VideoSessionState)
      (r1v3 com.oculus.video.analytics.VideoSessionState)
      (r1v3 com.oculus.video.analytics.VideoSessionState)
      (r1v3 com.oculus.video.analytics.VideoSessionState)
      (r1v3 com.oculus.video.analytics.VideoSessionState)
      (r1v4 com.oculus.video.analytics.VideoSessionState)
      (r1v4 com.oculus.video.analytics.VideoSessionState)
      (r1v4 com.oculus.video.analytics.VideoSessionState)
      (r1v4 com.oculus.video.analytics.VideoSessionState)
      (r1v5 com.oculus.video.analytics.VideoSessionState)
      (r1v8 com.oculus.video.analytics.VideoSessionState)
      (r1v9 com.oculus.video.analytics.VideoSessionState)
      (r1v12 com.oculus.video.analytics.VideoSessionState)
     binds: [B:32:0x0063, B:26:0x0056, B:27:0x0058, B:28:0x005a, B:29:0x005c, B:20:0x0043, B:21:0x0045, B:22:0x0047, B:23:0x0049, B:17:0x0036, B:15:0x002f, B:14:0x002c, B:5:0x0014] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void sessionStateTransit(com.oculus.video.analytics.VideoAnalyticsSession r9, com.oculus.video.analytics.VideoPlayerAnalytics.VideoSessionEvent r10, long r11) {
        /*
            com.oculus.video.analytics.VideoSessionState r0 = r9.state
            int[] r1 = com.oculus.video.analytics.VideoPlayerAnalytics.AnonymousClass30.$SwitchMap$com$oculus$video$analytics$VideoPlayerAnalytics$VideoSessionEvent
            int r2 = r10.ordinal()
            r1 = r1[r2]
            r2 = 4
            r3 = 3
            r4 = 2
            r5 = 0
            r6 = 1
            switch(r1) {
                case 1: goto L5f;
                case 2: goto L4c;
                case 3: goto L39;
                case 4: goto L32;
                case 5: goto L18;
                case 6: goto L14;
                default: goto L12;
            }
        L12:
            r1 = r0
            goto L66
        L14:
            com.oculus.video.analytics.VideoSessionState r1 = com.oculus.video.analytics.VideoSessionState.SESSION_END
        L16:
            r7 = 1
            goto L67
        L18:
            int[] r1 = com.oculus.video.analytics.VideoPlayerAnalytics.AnonymousClass30.$SwitchMap$com$oculus$video$analytics$VideoSessionState
            int r7 = r0.ordinal()
            r1 = r1[r7]
            if (r1 == r4) goto L2f
            if (r1 == r3) goto L2f
            if (r1 == r2) goto L2f
            r7 = 5
            if (r1 == r7) goto L2c
            com.oculus.video.analytics.VideoSessionState r1 = com.oculus.video.analytics.VideoSessionState.SEEKING
            goto L66
        L2c:
            com.oculus.video.analytics.VideoSessionState r1 = com.oculus.video.analytics.VideoSessionState.PAUSED
            goto L16
        L2f:
            com.oculus.video.analytics.VideoSessionState r1 = com.oculus.video.analytics.VideoSessionState.SEEKING
            goto L16
        L32:
            com.oculus.video.analytics.VideoSessionState r1 = com.oculus.video.analytics.VideoSessionState.RESUMING
            com.oculus.video.analytics.VideoSessionState r7 = com.oculus.video.analytics.VideoSessionState.PAUSED
            if (r0 != r7) goto L66
            goto L16
        L39:
            com.oculus.video.analytics.VideoSessionState r1 = com.oculus.video.analytics.VideoSessionState.PAUSED
            int[] r7 = com.oculus.video.analytics.VideoPlayerAnalytics.AnonymousClass30.$SwitchMap$com$oculus$video$analytics$VideoSessionState
            int r8 = r0.ordinal()
            r7 = r7[r8]
            if (r7 == r6) goto L16
            if (r7 == r4) goto L16
            if (r7 == r3) goto L16
            if (r7 == r2) goto L16
            goto L66
        L4c:
            com.oculus.video.analytics.VideoSessionState r1 = com.oculus.video.analytics.VideoSessionState.PLAYING
            int[] r7 = com.oculus.video.analytics.VideoPlayerAnalytics.AnonymousClass30.$SwitchMap$com$oculus$video$analytics$VideoSessionState
            int r8 = r0.ordinal()
            r7 = r7[r8]
            if (r7 == r6) goto L16
            if (r7 == r4) goto L16
            if (r7 == r3) goto L16
            if (r7 == r2) goto L16
            goto L66
        L5f:
            com.oculus.video.analytics.VideoSessionState r1 = com.oculus.video.analytics.VideoSessionState.LOADING
            com.oculus.video.analytics.VideoSessionState r7 = com.oculus.video.analytics.VideoSessionState.INIT
            if (r0 != r7) goto L66
            goto L16
        L66:
            r7 = 0
        L67:
            java.lang.String r8 = "VideoPlayerAnalytics"
            if (r7 == 0) goto L83
            java.lang.Object[] r2 = new java.lang.Object[r2]
            r2[r5] = r0
            r2[r6] = r10
            r2[r4] = r1
            java.lang.Long r10 = java.lang.Long.valueOf(r11)
            r2[r3] = r10
            java.lang.String r10 = "state transition: ('%s','%s')->'%s' at %d"
            java.lang.String r10 = java.lang.String.format(r10, r2)
            android.util.Log.d(r8, r10)
            goto L9a
        L83:
            java.lang.Object[] r2 = new java.lang.Object[r2]
            r2[r5] = r0
            r2[r6] = r10
            r2[r4] = r1
            java.lang.Long r10 = java.lang.Long.valueOf(r11)
            r2[r3] = r10
            java.lang.String r10 = "invalid state transition ('%s','%s')->'%s' detected at %d"
            java.lang.String r10 = java.lang.String.format(r10, r2)
            android.util.Log.w(r8, r10)
        L9a:
            com.oculus.video.analytics.VideoSessionState r10 = com.oculus.video.analytics.VideoSessionState.PLAYING
            if (r0 != r10) goto La2
            if (r1 == r0) goto La2
            r9.lastPlaybackEndTimeMs = r11
        La2:
            com.oculus.video.analytics.VideoSessionState r10 = com.oculus.video.analytics.VideoSessionState.PLAYING
            if (r1 != r10) goto Laa
            if (r1 == r0) goto Laa
            r9.lastPlaybackStartTimeMs = r11
        Laa:
            r9.state = r1
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.analytics.VideoPlayerAnalytics.sessionStateTransit(com.oculus.video.analytics.VideoAnalyticsSession, com.oculus.video.analytics.VideoPlayerAnalytics$VideoSessionEvent, long):void");
    }

    /* renamed from: com.oculus.video.analytics.VideoPlayerAnalytics$30, reason: invalid class name */
    static /* synthetic */ class AnonymousClass30 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$video$analytics$VideoSessionState;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$video$projection$ProjectionType = new int[ProjectionType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$video$projection$ProjectionType[ProjectionType.EQUIRECTANGULAR.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$video$projection$ProjectionType[ProjectionType.HALF_EQUIRECTANGULAR.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $SwitchMap$com$oculus$video$analytics$VideoPlayerAnalytics$VideoSessionEvent = new int[VideoSessionEvent.values().length];
            try {
                $SwitchMap$com$oculus$video$analytics$VideoPlayerAnalytics$VideoSessionEvent[VideoSessionEvent.START_SESSION.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$video$analytics$VideoPlayerAnalytics$VideoSessionEvent[VideoSessionEvent.RENDER_RESTART.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$video$analytics$VideoPlayerAnalytics$VideoSessionEvent[VideoSessionEvent.PAUSE.ordinal()] = 3;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$video$analytics$VideoPlayerAnalytics$VideoSessionEvent[VideoSessionEvent.RESUME.ordinal()] = 4;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$video$analytics$VideoPlayerAnalytics$VideoSessionEvent[VideoSessionEvent.SEEK_START.ordinal()] = 5;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$video$analytics$VideoPlayerAnalytics$VideoSessionEvent[VideoSessionEvent.COMPLETE_SESSION.ordinal()] = 6;
            } catch (NoSuchFieldError unused8) {
            }
            $SwitchMap$com$oculus$video$analytics$VideoSessionState = new int[VideoSessionState.values().length];
            try {
                $SwitchMap$com$oculus$video$analytics$VideoSessionState[VideoSessionState.LOADING.ordinal()] = 1;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$video$analytics$VideoSessionState[VideoSessionState.PLAYING.ordinal()] = 2;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$com$oculus$video$analytics$VideoSessionState[VideoSessionState.RESUMING.ordinal()] = 3;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$com$oculus$video$analytics$VideoSessionState[VideoSessionState.SEEKING.ordinal()] = 4;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                $SwitchMap$com$oculus$video$analytics$VideoSessionState[VideoSessionState.PAUSED.ordinal()] = 5;
            } catch (NoSuchFieldError unused13) {
            }
        }
    }

    private static boolean isVideoHQ(VideoAnalyticsSession videoAnalyticsSession) {
        int i = AnonymousClass30.$SwitchMap$com$oculus$video$projection$ProjectionType[ProjectionType.fromVideoLayout(videoAnalyticsSession.projection).ordinal()];
        if ((i == 1 || i == 2) && videoAnalyticsSession.fovX == 360.0f && !videoAnalyticsSession.is3D) {
            if (TextUtils.equals(Build.BOARD, "pacific")) {
                return videoAnalyticsSession.width >= GO_360_MONO_HQ_WIDTH_THRES;
            }
            if (TextUtils.equals(Build.BOARD, "monterey") && videoAnalyticsSession.width >= QUEST_360_MONO_HQ_WIDTH_THRES) {
                return true;
            }
        }
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void recordHQPlaybackStart(VideoAnalyticsSession videoAnalyticsSession, long j, VideoSessionEvent videoSessionEvent) {
        if (videoAnalyticsSession.state == VideoSessionState.PLAYING && isVideoHQ(videoAnalyticsSession)) {
            recordPlaybackStartTime(videoAnalyticsSession.hqPlaybackTimeRangeMsList, j, videoSessionEvent);
        }
    }

    private static void recordPlaybackStartTime(LinkedList<Pair<Long, Long>> linkedList, long j, VideoSessionEvent videoSessionEvent) {
        if (linkedList.isEmpty() || ((Long) linkedList.getLast().second).longValue() != -1) {
            linkedList.addLast(new Pair<>(Long.valueOf(j), -1L));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void recordHQPlaybackEnd(VideoAnalyticsSession videoAnalyticsSession, long j, VideoSessionEvent videoSessionEvent) {
        recordPlaybackEndTime(videoAnalyticsSession.hqPlaybackTimeRangeMsList, j, videoSessionEvent);
    }

    private static void recordPlaybackEndTime(LinkedList<Pair<Long, Long>> linkedList, long j, VideoSessionEvent videoSessionEvent) {
        if (linkedList.isEmpty()) {
            return;
        }
        Pair<Long, Long> last = linkedList.getLast();
        if (((Long) last.second).longValue() == -1) {
            linkedList.pollLast();
            linkedList.addLast(new Pair<>((Long) last.first, Long.valueOf(j)));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void updateHQPlaybackDurations(VideoAnalyticsSession videoAnalyticsSession, long j, VideoSessionEvent videoSessionEvent) {
        updatePlaybackDurations(videoAnalyticsSession.hqPlaybackTimeRangeMsList, videoAnalyticsSession.hqPlaybackDurationMsSampler, j);
    }

    private static void updatePlaybackDurations(LinkedList<Pair<Long, Long>> linkedList, DataSampler dataSampler, long j) {
        Iterator<Pair<Long, Long>> it = linkedList.iterator();
        while (it.hasNext()) {
            Pair<Long, Long> next = it.next();
            Long l = (Long) next.first;
            Long l2 = (Long) next.second;
            if (l2.longValue() == -1 || l2.longValue() > j) {
                if (j > l.longValue()) {
                    dataSampler.sample(j - l.longValue(), 1.0d);
                }
                linkedList.clear();
            } else if (l2.longValue() > l.longValue()) {
                dataSampler.sample(l2.longValue() - l.longValue(), 1.0d);
            }
        }
        linkedList.clear();
    }
}
