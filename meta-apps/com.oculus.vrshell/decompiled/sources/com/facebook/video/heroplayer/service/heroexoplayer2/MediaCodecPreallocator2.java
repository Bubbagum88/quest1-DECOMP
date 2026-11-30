package com.facebook.video.heroplayer.service.heroexoplayer2;

import com.facebook.video.heroplayer.exocustom.MediaCodecInitializationException;
import com.facebook.video.heroplayer.exocustom.MediaCodecPool;
import com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker;
import com.facebook.video.heroplayer.exocustom.MediaCodecSetting;
import com.facebook.video.heroplayer.remotecodec.client.CodecSupplier;
import com.google.android.exoplayer2.mediacodec.MediaCodecInfo;
import com.google.android.exoplayer2.mediacodec.MediaCodecUtil;

/* loaded from: classes.dex */
public final class MediaCodecPreallocator2 {
    public static void preallocateCodecs(MediaCodecSetting mediaCodecSetting, MediaCodecPoolTracker mediaCodecPoolTracker, String[] strArr, String str, CodecSupplier codecSupplier) {
        MediaCodecPool mediaCodecPool = MediaCodecPool.sMediaCodecPool;
        if (mediaCodecPool.getCount() <= 0 && MediaCodecPool.usePooling(true, mediaCodecSetting)) {
            try {
                for (String str2 : strArr) {
                    MediaCodecInfo decoderInfo = MediaCodecUtil.getDecoderInfo(str2, false, false);
                    if (decoderInfo != null) {
                        mediaCodecPool.release(true, mediaCodecSetting, mediaCodecPoolTracker, MediaCodecPoolTracker.Source.PREALLOCATE, decoderInfo.name, mediaCodecPool.acquire(true, mediaCodecSetting, mediaCodecPoolTracker, MediaCodecPoolTracker.Source.PREALLOCATE, decoderInfo.name, codecSupplier));
                    }
                }
                MediaCodecInfo decoderInfo2 = MediaCodecUtil.getDecoderInfo(str, false, false);
                if (decoderInfo2 != null) {
                    mediaCodecPool.release(false, mediaCodecSetting, mediaCodecPoolTracker, MediaCodecPoolTracker.Source.PREALLOCATE, decoderInfo2.name, mediaCodecPool.acquire(false, mediaCodecSetting, mediaCodecPoolTracker, MediaCodecPoolTracker.Source.PREALLOCATE, decoderInfo2.name, codecSupplier));
                }
            } catch (MediaCodecInitializationException | MediaCodecUtil.DecoderQueryException | IllegalStateException unused) {
            }
        }
    }
}
