package com.facebook.mediastreaming.opt.source.audio;

import com.facebook.jni.HybridData;
import com.facebook.mediastreaming.opt.common.StreamingHybridClassBase;
import com.facebook.soloader.SoLoader;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public abstract class AndroidAudioInputHost extends StreamingHybridClassBase {

    @NotNull
    public static final Companion Companion = new Companion();

    @Metadata
    public static final class Companion {
    }

    @JvmStatic
    public static final native HybridData initHybrid();

    @Nullable
    public abstract ByteBuffer acquireAudioSampleBuffer();

    public abstract void audioSampleBufferFilled(int i, boolean z);

    public abstract void onAudioRecordingFailed(@Nullable Exception exc);

    static {
        SoLoader.loadLibrary("mediastreaming");
    }

    public AndroidAudioInputHost() {
        super(initHybrid());
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AndroidAudioInputHost(@NotNull HybridData hybridData) {
        super(hybridData);
        Intrinsics.$WrCheckParameter_V1_4(hybridData, 1);
    }
}
