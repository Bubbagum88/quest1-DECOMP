package com.facebook.mediastreaming.opt.source.event;

import com.facebook.jni.HybridClassBase;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class AndroidEventMessageInputSource extends HybridClassBase {

    @NotNull
    public static final Companion Companion = new Companion();

    @Metadata
    public static final class Companion {
    }

    private final native void initHybrid();

    @DoNotStrip
    public final native void sendEventMessage(long j, @NotNull ByteBuffer byteBuffer, long j2, long j3);

    static {
        SoLoader.loadLibrary("mediastreaming");
    }

    @DoNotStrip
    public AndroidEventMessageInputSource() {
        initHybrid();
    }
}
