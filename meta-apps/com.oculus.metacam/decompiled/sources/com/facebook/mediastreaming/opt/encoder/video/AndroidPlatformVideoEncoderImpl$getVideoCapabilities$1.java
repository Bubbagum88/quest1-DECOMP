package com.facebook.mediastreaming.opt.encoder.video;

import android.media.MediaCodecInfo;
import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Lambda;

@Metadata
/* loaded from: classes.dex */
public final class AndroidPlatformVideoEncoderImpl$getVideoCapabilities$1 extends Lambda implements Function1<MediaCodecInfo, CharSequence> {
    public static final AndroidPlatformVideoEncoderImpl$getVideoCapabilities$1 INSTANCE = new AndroidPlatformVideoEncoderImpl$getVideoCapabilities$1();

    public AndroidPlatformVideoEncoderImpl$getVideoCapabilities$1() {
        super(1);
    }

    @Override // kotlin.jvm.functions.Function1
    public /* bridge */ /* synthetic */ CharSequence invoke(MediaCodecInfo mediaCodecInfo) {
        MediaCodecInfo mediaCodecInfo2 = mediaCodecInfo;
        return "name:" + mediaCodecInfo2.getName() + ";hardward:" + mediaCodecInfo2.isHardwareAccelerated() + ";isVendor" + mediaCodecInfo2.isVendor();
    }
}
