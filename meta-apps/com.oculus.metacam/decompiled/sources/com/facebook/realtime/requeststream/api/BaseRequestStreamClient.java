package com.facebook.realtime.requeststream.api;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.realtime.requeststream.streameventhandler.StreamEventHandler;
import com.facebook.realtime.requeststream.streamref.NativeStream;
import com.facebook.soloader.SoLoader;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseRequestStreamClient {

    @DoNotStrip
    public final HybridData mHybridData;

    public native NativeStream createStreamNative(String str, @Nullable byte[] bArr, @Nullable String str2, StreamEventHandler streamEventHandler, Executor executor, int i, @Nullable StreamOptions streamOptions);

    static {
        SoLoader.loadLibrary("rs-api-jni");
    }

    public BaseRequestStreamClient(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
