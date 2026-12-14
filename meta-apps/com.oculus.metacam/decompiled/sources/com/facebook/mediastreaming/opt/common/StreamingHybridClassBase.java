package com.facebook.mediastreaming.opt.common;

import com.facebook.common.util.exception.ExceptionUtil;
import com.facebook.jni.HybridData;
import com.facebook.mediastreaming.common.StreamingErrorCode;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public class StreamingHybridClassBase {

    @NotNull
    public static final Companion Companion = new Companion();

    @DoNotStrip
    @NotNull
    public final HybridData mHybridData;

    @Metadata
    public static final class Companion {
    }

    private final native void fireError(int i, String str, String str2, String str3);

    static {
        SoLoader.loadLibrary("mediastreaming");
    }

    public StreamingHybridClassBase(@NotNull HybridData hybridData) {
        Intrinsics.$WrCheckParameter_V1_4(hybridData, 1);
        this.mHybridData = hybridData;
    }

    public final void fireError(@NotNull StreamingErrorCode streamingErrorCode, @NotNull String str, @Nullable Throwable th) {
        String str2;
        Intrinsics.$WrCheckParameter_V1_4(streamingErrorCode, 0);
        Intrinsics.$WrCheckParameter_V1_4(str, 1);
        String str3 = "";
        if (th != null) {
            str3 = th.toString();
            str2 = ExceptionUtil.getStackTraceString(th);
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(str2);
        } else {
            str2 = "";
        }
        fireError(streamingErrorCode.toIntCode(), str, str3, str2);
    }
}
