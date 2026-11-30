package com.facebook.video.heroplayer.common;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum VideoErrorDomain {
    UNKNOWN("UNKNOWN"),
    GROOT_INFRA("GROOT_INFRA"),
    PLAYER_ERROR("PLAYER_ERROR"),
    PLAYER_WARNING("PLAYER_WARNING"),
    PLAYBACK_ANOMALY("PLAYBACK_ANOMALY"),
    DECODER("DECODER"),
    NETWORK("NETWORK"),
    NETWORK_SOURCE("NETWORK_SOURCE"),
    EXOPLAYER2_SOURCE("EXOPLAYER2_SOURCE"),
    EXOPLAYER2_UNEXPECTED("EXOPLAYER2_UNEXPECTED"),
    EXOPLAYER2_RENDERER("EXOPLAYER2_RENDERER"),
    EXOPLAYER2_UNEXPECTED_STOP_LOADING("EXOPLAYER2_UNEXPECTED_STOP_LOADING"),
    PREFETCH_MANAGER("PREFETCH_MANAGER"),
    MANIFEST("MANIFEST"),
    RENDERER("RENDERER"),
    CACHE("CACHE"),
    EXOPLAYER2_PREFETCH("EXOPLAYER2_PREFETCH"),
    DRM("DRM"),
    AUDIO("AUDIO"),
    BLACK_SCREEN("BLACK_SCREEN"),
    GROOT_PLUGINS("GROOT_PLUGINS"),
    BLACK_SCREEN_AFTER_PLAY("BLACK_SCREEN_AFTER_PLAY"),
    AV1_INSTANTIATION("AV1_INSTANTIATION"),
    FAILOVER("FAILOVER"),
    ATOM_PARSE("ATOM_PARSE"),
    HERO_SERVICE("HERO_SERVICE"),
    JSON_PARSING("JSON_PARSING"),
    CAPTIONING("CAPTIONING"),
    EMSG("EMSG");

    public final String value;

    VideoErrorDomain(String str) {
        this.value = str;
    }

    public static VideoErrorDomain fromString(String str) {
        try {
            return valueOf(str);
        } catch (IllegalArgumentException | NullPointerException e) {
            BLog.d("VideoErrorDomain", e, "Cannot convert errorDomain %s", str);
            return UNKNOWN;
        }
    }
}
