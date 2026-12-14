package com.facebook.mediastreaming.opt.transport;

import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public class SSLFactoryHolder {

    @NotNull
    public static final Companion Companion = new Companion();

    @DoNotStrip
    @Nullable
    public HybridData mHybridData;

    @Metadata
    public static final class Companion {
    }

    private final native HybridData initHybrid(String str, boolean z, Object obj);

    static {
        SoLoader.loadLibrary("mediastreaming-transport");
    }

    @NotNull
    public final HybridData initHybridData(@NotNull String str, boolean z, @Nullable Object obj) {
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        return initHybrid(str, z, obj);
    }
}
