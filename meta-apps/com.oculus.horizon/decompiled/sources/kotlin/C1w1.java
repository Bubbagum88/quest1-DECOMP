package kotlin;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaCrypto;
import android.media.MediaFormat;
import android.view.Surface;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@TargetApi(18)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1w1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1w1 {
    public static MediaCodec A00(MediaCodec.Callback callback, MediaFormat mediaFormat, @Nullable String str) throws Exception {
        MediaCodec mediaCodec = null;
        int i = 0;
        Exception e = null;
        while (true) {
            if (i >= 3) {
                break;
            }
            try {
                MediaCodec mediaCodecCreateEncoderByType = MediaCodec.createEncoderByType(str);
                if (callback != null) {
                    mediaCodecCreateEncoderByType.setCallback(callback);
                }
                mediaCodecCreateEncoderByType.configure(mediaFormat, (Surface) null, (MediaCrypto) null, 1);
                mediaCodec = mediaCodecCreateEncoderByType;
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
            throw AnonymousClass000.A0E("Failed to create media codec encode");
        }
        throw e;
    }
}
