package com.facebook.exoplayerconfig;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Deprecated
/* loaded from: classes.dex */
public final class ExperimentationSetting {
    public static int DEFAULT_PREFETCH_BLOCK_ON_SAME_CACHE_KEY_TIMEOUT_MS = 8000;
    public static long DEFAULT_PREFETCH_MAX_CACHE_FILE_SIZE = 102400;
    public static String PARAM_DASH_LIVE_MAX_DASH_SEGMENTS_PER_VIDEO_BUFFERED = "dash.live_max_dash_segments_per_video_buffered";
    public static String PARAM_DASH_LIVE_NUM_SEGMENTS_PREFETCH = "dash.live_num_segments_prefetch";
    public static String PARAM_DASH_LIVE_PREFETCH_MAX_RETRIES = "dash.live_prefetch_max_retries";
    public static String PARAM_PREFETCH_BLOCK_ON_SAME_CACHE_KEY_TIMEOUT_MS = "prefetch.block_on_same_cache_key_timeout_ms";
    public static String PARAM_PREFETCH_MAX_CACHE_FILE_SIZE = "prefetch.prefetch_max_cache_file_size";
    public static String PARAM_PROGRESSIVE_BUFFER_HIGH = "progressive.throttling_buffer_high";
    public static String PARAM_PROGRESSIVE_BUFFER_LOW = "progressive.throttling_buffer_low";
    public static String PARAM_USE_LIGER_INPROCESS_FOR_LIVE = "dash.use_liger_for_live";
    public static String PARAM_USE_LIGER_INPROCESS_FOR_VOD = "dash.use_liger_for_vod";
    public static String PARAM_USE_PLAY_WHEN_READY_FOR_LOAD_CONTROL = "dash.use_play_when_ready_for_load_control";

    public static int getDashLiveMaxDashSegmentsPerVideoBuffered(Map map) {
        if (map.containsKey(PARAM_DASH_LIVE_MAX_DASH_SEGMENTS_PER_VIDEO_BUFFERED)) {
            return Integer.parseInt((String) map.get(PARAM_DASH_LIVE_MAX_DASH_SEGMENTS_PER_VIDEO_BUFFERED));
        }
        return 12;
    }

    public static boolean getEnableThrottlingDataSource(Map map) {
        return map.containsKey("progressive.enable_throttling_data_source") && Integer.parseInt((String) map.get("progressive.enable_throttling_data_source")) != 0;
    }

    public static int getLigerProgressiveBufferLow(Map map) {
        if (map.containsKey(PARAM_PROGRESSIVE_BUFFER_LOW)) {
            return Integer.parseInt((String) map.get(PARAM_PROGRESSIVE_BUFFER_LOW));
        }
        return 32768;
    }

    public static int getLigerProgressiveBufferHigh(Map map) {
        if (map.containsKey(PARAM_PROGRESSIVE_BUFFER_HIGH)) {
            return Integer.parseInt((String) map.get(PARAM_PROGRESSIVE_BUFFER_HIGH));
        }
        return 131072;
    }

    public static long getPrefetchMaxCacheFileSize(Map map) {
        if (map.containsKey(PARAM_PREFETCH_MAX_CACHE_FILE_SIZE)) {
            return Long.parseLong((String) map.get(PARAM_PREFETCH_MAX_CACHE_FILE_SIZE));
        }
        return DEFAULT_PREFETCH_MAX_CACHE_FILE_SIZE;
    }

    public static int getPrefetchBlockOnSameCacheKeyTimeoutMs(Map map) {
        if (map.containsKey(PARAM_PREFETCH_BLOCK_ON_SAME_CACHE_KEY_TIMEOUT_MS)) {
            return Integer.parseInt((String) map.get(PARAM_PREFETCH_BLOCK_ON_SAME_CACHE_KEY_TIMEOUT_MS));
        }
        return DEFAULT_PREFETCH_BLOCK_ON_SAME_CACHE_KEY_TIMEOUT_MS;
    }

    public static boolean getUseLigerInprocessForVod(Map map) {
        return map.containsKey(PARAM_USE_LIGER_INPROCESS_FOR_VOD) && Integer.parseInt((String) map.get(PARAM_USE_LIGER_INPROCESS_FOR_VOD)) != 0;
    }

    public static boolean didFlipDummyDefaultSetting(Map map) {
        return map.containsKey("dummy_default_setting") && Integer.parseInt((String) map.get("dummy_default_setting")) != 0;
    }
}
