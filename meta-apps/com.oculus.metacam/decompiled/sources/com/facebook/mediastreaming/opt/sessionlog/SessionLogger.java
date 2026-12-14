package com.facebook.mediastreaming.opt.sessionlog;

import com.facebook.mediastreaming.client.livestreaming.interfaces.ServiceProviderHolder;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class SessionLogger extends ServiceProviderHolder {

    @NotNull
    public static final Companion Companion = new Companion();

    @Metadata
    public static final class Companion {
    }

    @DoNotStrip
    private final native void initHybrid(String str);

    @DoNotStrip
    private final native void logMetadata(int i, String str);

    static {
        SoLoader.loadLibrary("mediastreaming-sessionlog");
    }

    @DoNotStrip
    public SessionLogger(@Nullable String str) {
        initHybrid(str);
    }
}
