package com.facebook.onecamera.utils;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaCrypto;
import android.media.MediaFormat;
import android.os.Build;
import android.view.Surface;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import javax.annotation.Nullable;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaCodecFactory {
    public static MediaCodec getEncodingMediaCodec(String str, MediaFormat mediaFormat, @Nullable MediaCodec.Callback callback) throws Exception {
        MediaCodec mediaCodec = null;
        int i = 0;
        Exception e = null;
        while (true) {
            if (i >= 3) {
                break;
            }
            try {
                MediaCodec createEncoderByType = MediaCodec.createEncoderByType(str);
                if (callback != null && Build.VERSION.SDK_INT >= 21) {
                    createEncoderByType.setCallback(callback);
                }
                createEncoderByType.configure(mediaFormat, (Surface) null, (MediaCrypto) null, 1);
                mediaCodec = createEncoderByType;
                break;
            } catch (Exception e2) {
                e = e2;
                i++;
            }
        }
        if (mediaCodec != null) {
            return mediaCodec;
        }
        if (e == null) {
            throw new IOException("Failed to create media codec encode");
        }
        throw e;
    }
}
