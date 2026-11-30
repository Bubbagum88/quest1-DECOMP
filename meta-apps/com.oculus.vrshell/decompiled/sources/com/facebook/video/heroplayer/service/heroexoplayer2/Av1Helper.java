package com.facebook.video.heroplayer.service.heroexoplayer2;

import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.mediacodec.MediaCodecInfo;
import com.google.android.exoplayer2.mediacodec.MediaCodecUtil;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Av1Helper {
    public static boolean isHardwareAv1DecoderAvailable() {
        try {
            List<MediaCodecInfo> decoderInfos = MediaCodecUtil.getDecoderInfos("video/av01", false, false);
            if (decoderInfos == null) {
                return false;
            }
            for (MediaCodecInfo mediaCodecInfo : decoderInfos) {
                if (!mediaCodecInfo.softwareOnly && mediaCodecInfo.hardwareAccelerated) {
                    return true;
                }
            }
            return false;
        } catch (MediaCodecUtil.DecoderQueryException unused) {
            return false;
        }
    }

    public static String getFirstDecoderInfo() {
        MediaCodecInfo mediaCodecInfo;
        try {
            List<MediaCodecInfo> decoderInfos = MediaCodecUtil.getDecoderInfos("video/av01", false, false);
            if (decoderInfos == null || decoderInfos.isEmpty() || (mediaCodecInfo = decoderInfos.get(0)) == null) {
                return "";
            }
            String string = mediaCodecInfo.toString();
            return string == null ? "" : string;
        } catch (MediaCodecUtil.DecoderQueryException unused) {
        }
        return "";
    }
}
