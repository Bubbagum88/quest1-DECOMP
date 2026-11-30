package com.facebook.video.heroplayer.common;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ReliabilityLabel {
    public final String cause;
    public final Symptom symptom;
    public final XPType xpType;

    public enum Level {
        UNKNOWN,
        ERROR,
        WARNING,
        INFORMATIONAL
    }

    public enum Symptom {
        UNKNOWN("unknown", Level.UNKNOWN),
        CANT_PLAY("cant_play", Level.ERROR),
        PLAYER_ERROR("player_error", Level.ERROR),
        NO_AUDIO("no_audio", Level.WARNING),
        BLACK_SCREEN("black_screen", Level.WARNING),
        PLAYER_WARNING("player_warning", Level.WARNING),
        PLAYER_INFO("player_info", Level.INFORMATIONAL),
        CAPTIONING_ERROR("captioning_error", Level.WARNING);

        public final Level level;
        public final String value;

        Symptom(String str, Level level) {
            this.value = str;
            this.level = level;
        }
    }

    public enum XPType {
        NETWORK_ERROR("NetworkError"),
        HTTP_ERROR("HTTPError"),
        VIDEO_DECODE_ERROR("VideoDecodeError"),
        AUDIO_DECODE_ERROR("AudioDecodeError"),
        GENERIC_DECODE_ERROR("GenericDecodeError"),
        VIDEO_CODEC_NOT_SUPPORTED_ERROR("VideoCodecNotSupportedError"),
        AUDIO_CODEC_NOT_SUPPORTED_ERROR("AudioCodecNotSupportedError"),
        MANIFEST_PARSE_ERROR("ManifestParseError"),
        MP4_PARSE_ERROR("MP4ParseError"),
        WEBM_PARSE_ERROR("WEBMParseError"),
        SIDX_PARSE_ERROR("SIDXParseError"),
        GENERIC_PARSE_ERROR("GenericParseError"),
        RUNTIME_ERROR("RuntimeError"),
        DRM_ERROR("DRMError"),
        GRAPHQL_QUERY_ERROR("GraphQLQueryError");

        public final String value;

        XPType(String str) {
            this.value = str;
        }
    }

    public ReliabilityLabel(Symptom symptom, String str, XPType xPType) {
        this.symptom = symptom;
        this.cause = str;
        this.xpType = xPType;
    }

    public final String getLabel() {
        return this.symptom.value + "." + this.cause + "." + this.xpType.value;
    }
}
