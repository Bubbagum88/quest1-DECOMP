package com.oculus.android.exoplayer2.mediacodec;

import com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil;

/* loaded from: classes.dex */
public interface MediaCodecSelector {
    public static final MediaCodecSelector DEFAULT = new MediaCodecSelector() { // from class: com.oculus.android.exoplayer2.mediacodec.MediaCodecSelector.1
        @Override // com.oculus.android.exoplayer2.mediacodec.MediaCodecSelector
        public final MediaCodecInfo getDecoderInfo(String str, boolean z) throws MediaCodecUtil.DecoderQueryException {
            return MediaCodecUtil.getDecoderInfo(str, z);
        }

        @Override // com.oculus.android.exoplayer2.mediacodec.MediaCodecSelector
        public final MediaCodecInfo getPassthroughDecoderInfo() throws MediaCodecUtil.DecoderQueryException {
            return MediaCodecUtil.PASSTHROUGH_DECODER_INFO;
        }
    };

    MediaCodecInfo getDecoderInfo(String str, boolean z) throws MediaCodecUtil.DecoderQueryException;

    MediaCodecInfo getPassthroughDecoderInfo() throws MediaCodecUtil.DecoderQueryException;
}
