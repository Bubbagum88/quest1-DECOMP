package com.facebook.mediastreaming.opt.source.audio;

import android.annotation.TargetApi;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.webrtc.EglBase14Impl;

@Metadata
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
/* loaded from: classes.dex */
public final class MicrophoneSetup {

    @NotNull
    public static final MicrophoneSetup INSTANCE = new MicrophoneSetup();

    @NotNull
    public static final String TAG = "mss:" + MicrophoneSetup.class.getSimpleName();

    @NotNull
    public static final AtomicInteger lastGoodBufferSize = new AtomicInteger(409600);

    @NotNull
    public static final AtomicInteger _refCount = new AtomicInteger(0);
}
