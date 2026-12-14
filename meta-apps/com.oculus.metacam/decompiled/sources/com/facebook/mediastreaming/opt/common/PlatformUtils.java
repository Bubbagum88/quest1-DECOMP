package com.facebook.mediastreaming.opt.common;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.os.Build;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@TargetApi(21)
/* loaded from: classes.dex */
public final class PlatformUtils {

    @NotNull
    public static final PlatformUtils INSTANCE = new PlatformUtils();

    @JvmStatic
    public static final boolean isTransientMediaCodecException(@Nullable Exception exc) {
        return Build.VERSION.SDK_INT >= 21 && (exc instanceof MediaCodec.CodecException) && ((MediaCodec.CodecException) exc).isTransient();
    }
}
