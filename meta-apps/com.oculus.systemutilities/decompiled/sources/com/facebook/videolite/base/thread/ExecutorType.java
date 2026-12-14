package com.facebook.videolite.base.thread;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum ExecutorType {
    TRANSCODER_QUEUE,
    VIDEO_TRANSCODER,
    VIDEO_DEMUX_DECODE,
    VIDEO_ENCODE_MUX,
    UPLOADER_FLOW,
    FB_UPLOADER,
    TRANSCODER_REVERSAL_QUEUE,
    PLAYER_PRELOAD_QUEUE,
    AUDIO_PRELOAD_QUEUE,
    QUALITY_SCORE
}
