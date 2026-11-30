package com.facebook.video.heroplayer.common;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.ReliabilityLabel;
import java.util.Locale;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum VideoErrorCode {
    UNKNOWN(0, ReliabilityLabel.Symptom.UNKNOWN, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    RESPONSE_CODE_302(302, ReliabilityLabel.Symptom.PLAYER_INFO, ReliabilityLabel.XPType.NETWORK_ERROR, false),
    RESPONSE_CODE_403(403, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.HTTP_ERROR, false),
    RESPONSE_CODE_404(404, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.HTTP_ERROR, false),
    RESPONSE_CODE_410(410, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.HTTP_ERROR, false),
    RESPONSE_CODE_417_FAILEOVER(417, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.HTTP_ERROR, false),
    RESPONSE_CODE_429(429, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.HTTP_ERROR, false),
    RESPONSE_CODE_500(500, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.HTTP_ERROR, false),
    RESPONSE_CODE_502(502, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.HTTP_ERROR, false),
    RESPONSE_CODE_503(503, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.HTTP_ERROR, false),
    RESPONSE_CODE_504(504, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.HTTP_ERROR, false),
    INVALID_VIDEO_SOURCE(2000, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.GENERIC_PARSE_ERROR, false),
    DEAD_PLAYER_SERVICE(2001, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.RUNTIME_ERROR, true),
    VIDEO_BIND_ERROR(2003, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    FAILOVER_STREAM_DRY(2006, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.NETWORK_ERROR, false),
    LOCAL_SOCKET_NO_CONNECTION(2007, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.NETWORK_ERROR, false),
    INVALID_REPLICA_NUMBER(2008, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.GENERIC_PARSE_ERROR, false),
    ERROR_IO(2009, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.NETWORK_ERROR, true),
    CODEC_INITIALIZATION_ERROR(2010, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.GENERIC_DECODE_ERROR, false),
    PLAYBACK_EXCEPTION(2011, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    TIGON_LIGER_ERROR(2012, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.NETWORK_ERROR, true),
    TIGON_IDLE_TIMEOUT(2013, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.NETWORK_ERROR, true),
    TIGON_CONNECTION_TIMEOUT(2014, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.NETWORK_ERROR, true),
    MALFORMED_AUDIO(2015, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.AUDIO_DECODE_ERROR, false),
    BUILD_RENDERER_FAILED(2016, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    CANT_FIND_VIDEO_SOURCE(2017, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    PLAYER_RELEASED_WHILE_PLAYING(2018, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    ZERO_AUDIO_VIDEO_BITRATE(2019, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    MANIFEST_REFRESH_BACKWARDS(2020, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    MANIFEST_PARSE_ERROR(2021, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    FALL_BACK_TO_PROGRESSIVE(2022, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.NETWORK_ERROR, false),
    USE_DEFAULT_CACHE_SETTING(2023, ReliabilityLabel.Symptom.PLAYER_INFO, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    FALL_BACK_TO_APACHE(2024, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.NETWORK_ERROR, false),
    INCORRECT_OVERFETCH(2025, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    OPEN_CACHE_EXCEPTION(2026, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    UNSUPPORTED_DRM_EXCEPTION(2027, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.DRM_ERROR, false),
    CANT_INITIALIZE_DRM_WITH_MANIFEST(2028, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.DRM_ERROR, false),
    CANT_INITIALIZE_DRM_WITH_NO_MANIFEST(2029, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.DRM_ERROR, false),
    NO_VALID_VIDEO_REPRESENTATION(2030, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    DYNAMIC_MANIFEST_FOR_VOD(2031, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    NO_VALID_VIDEO_REPRESENTATION_FALLBACK_PROGRESSIVE(2032, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    ALL_VALID_VIDEO_REPRESENTATION_FILTERED_OUT(2033, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    LIVE_START_WITH_STATIC_MANIFEST(2034, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    INVALID_SEGMENT_INFO(2035, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    CANT_ACQUIRE_AUDIO_FOCUS(2038, ReliabilityLabel.Symptom.NO_AUDIO, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    CANT_RELEASE_AUDIO_FOCUS(2039, ReliabilityLabel.Symptom.NO_AUDIO, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    AV1_INSTANTIATION(iWnnEngine.WNNWORD_ATTRIBUTE_NO_CANDIDATE, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.VIDEO_DECODE_ERROR, false),
    NO_PLAYER(2049, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    SURFACE_NOT_UPDATED_AFTER_PLAY(2050, ReliabilityLabel.Symptom.BLACK_SCREEN, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    MANIFEST_MISSING_PREFETCH_SEGMENT_RANGE(2051, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    SURFACE_NOT_UPDATED_AFTER_PLAY_WITH_REUSE(2052, ReliabilityLabel.Symptom.BLACK_SCREEN, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    SURFACE_NOT_UPDATED_AFTER_PLAY_REUSE_RETURN(2053, ReliabilityLabel.Symptom.BLACK_SCREEN, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    NO_PLAYER_SERVICE(2055, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    SKIP_CACHE(2056, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    AUDIO_TRACK_INIT_FAILED(2057, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.AUDIO_DECODE_ERROR, false),
    PARENT_OF_PLAYER_VIEW_INCONSISTENT(2058, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    SURFACE_TEXTURE_VIEW_ATTACHED_UNEXPECTLY(2059, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    SURFACE_TEXTURE_WAS_RELEASED_UNEXPECTLY(2060, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    RESET_INTERNAL_REQUESTED_AFTER_RELEASED(2061, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    AUDIO_TRACK_UPDATED_TOO_FREQUENTLY(2062, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    MANIFEST_GAPS_RECEIVED_MORE_THAN_EXPECTED(2063, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    MANIFEST_REPRESENTATION_FORMAT_MISMATCH(2064, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    ILLEGAL_STATE_EXCEPTION(2065, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    ATOM_PARSE_EXCEPTION(2066, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.GENERIC_PARSE_ERROR, false),
    BIND_VIDEO_STATE_ERROR(2067, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    LIVE_NULL_SOURCE_URI(2068, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.GENERIC_PARSE_ERROR, false),
    PLAYER_VIEW_NOT_ATTACHED(2069, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    COVER_IMAGE_VISIBLE_WHILE_PLAYING(2070, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    AUDIO_TRACK_INIT_FAILED_VIDEO_ONLY_FALLBACK(2071, ReliabilityLabel.Symptom.PLAYER_INFO, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    HERO_SERVICE_ERROR(2072, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    SKIP_PAUSE(2073, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    LIVE_BROADCAST_INTERRUPT(2074, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.NETWORK_ERROR, false),
    DOUBLE_BIND(2075, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    DOUBLE_BIND_WHILE_PLAYING(2076, ReliabilityLabel.Symptom.PLAYER_ERROR, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    GROOT_SKIP_ATTACH(2078, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    GROOT_SKIP_PLAY(2079, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    GROOT_SKIP_DETACH(2080, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    EMSG_JSON_PARSE_FAIL(2081, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.GENERIC_PARSE_ERROR, false),
    EXCESSIVE_URI_REDIRECTS(2082, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.NETWORK_ERROR, false),
    MANIFEST_TEXT_ADAPTATION_SET_NOT_FOUND(2083, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    SUBTITLE_PLUGIN_ADAPTER_ERROR(2084, ReliabilityLabel.Symptom.CAPTIONING_ERROR, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    FALLBACK_TRIGGERED(2085, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.GENERIC_PARSE_ERROR, false),
    MANIFEST_MISALIGNED(2086, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.MANIFEST_PARSE_ERROR, false),
    AUDIO_TRACK_SILENT(2087, ReliabilityLabel.Symptom.PLAYER_INFO, ReliabilityLabel.XPType.RUNTIME_ERROR, false),
    IN_STREAM_ADS_EMSG_DISPLAY(2089, ReliabilityLabel.Symptom.PLAYER_INFO, ReliabilityLabel.XPType.GENERIC_PARSE_ERROR, false),
    CONTENT_NOT_AVAILABLE(2090, ReliabilityLabel.Symptom.CANT_PLAY, ReliabilityLabel.XPType.GRAPHQL_QUERY_ERROR, false),
    PREFETCH_TAG_BLOCKED(2091, ReliabilityLabel.Symptom.PLAYER_WARNING, ReliabilityLabel.XPType.RUNTIME_ERROR, false);

    public final int errorCode;
    public final ReliabilityLabel reliabilityLabel;
    public final boolean retryable;

    VideoErrorCode(int i, ReliabilityLabel.Symptom symptom, ReliabilityLabel.XPType xPType, boolean z) {
        this.errorCode = i;
        this.reliabilityLabel = new ReliabilityLabel(symptom, name().toLowerCase(Locale.US), xPType);
        this.retryable = z;
    }

    public static VideoErrorCode fromString(String str) {
        try {
            return valueOf(str);
        } catch (IllegalArgumentException | NullPointerException e) {
            BLog.d("VideoErrorCode", e, "Cannot convert errorCode %s", str);
            return UNKNOWN;
        }
    }
}
